cmake_minimum_required(VERSION 3.20)
project(can59 VERSION 0.1.0 LANGUAGES C CXX)

include(GNUInstallDirs)
include(CMakePackageConfigHelpers)
include(CTest)
include(cmake/TargetDefaults.cmake)

option(CAN59_BUILD_ARM_ABI "Build the Android ARM32 compatibility layer" ${ANDROID})
option(CAN59_BUILD_JNI "Build JNI bindings (requires a JDK on host systems)" ${CAN59_BUILD_ARM_ABI})
option(CAN59_BUILD_SHARED "Link the complete ARM32 shared library" ${CAN59_BUILD_ARM_ABI})
option(CAN59_BUILD_EXAMPLES "Build the portable API example" ON)
option(CAN59_WARNINGS_AS_ERRORS "Treat project compiler warnings as errors" OFF)
set(CAN59_HW_LIBRARY "" CACHE FILEPATH "Path to the external ARM32 libts59xhw.so")

if(CAN59_BUILD_ARM_ABI)
  if(NOT ANDROID OR NOT CMAKE_ANDROID_ARCH_ABI STREQUAL "armeabi-v7a")
    message(FATAL_ERROR "CAN59_BUILD_ARM_ABI requires the Android NDK and ANDROID_ABI=armeabi-v7a.")
  endif()
  if(NOT CAN59_BUILD_JNI)
    message(FATAL_ERROR "CAN59_BUILD_ARM_ABI requires CAN59_BUILD_JNI=ON.")
  endif()
elseif(CAN59_BUILD_SHARED)
  message(FATAL_ERROR "CAN59_BUILD_SHARED requires CAN59_BUILD_ARM_ABI=ON.")
endif()

add_library(can59_source STATIC src/CCan.cpp src/CCanBMWX1.cpp)
add_library(can59::source ALIAS can59_source)
can59_target_defaults(can59_source)
target_include_directories(can59_source PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)
set_target_properties(can59_source PROPERTIES EXPORT_NAME source)

if(CAN59_BUILD_JNI)
  include(cmake/JniTargets.cmake)
endif()
if(CAN59_BUILD_ARM_ABI)
  include(cmake/ArmAbiTargets.cmake)
  if(CAN59_BUILD_SHARED)
    include(cmake/SharedTargets.cmake)
  endif()
endif()

if(CAN59_BUILD_EXAMPLES)
  add_executable(can59_example examples/portable_demo.cpp)
  target_link_libraries(can59_example PRIVATE can59::source)
  can59_target_defaults(can59_example)
endif()

if(BUILD_TESTING AND NOT CMAKE_CROSSCOMPILING)
  add_executable(can59_source_tests tests/source_tests.cpp)
  target_link_libraries(can59_source_tests PRIVATE can59::source)
  can59_target_defaults(can59_source_tests)
  add_test(NAME source_semantics COMMAND can59_source_tests)
  if(CAN59_BUILD_JNI)
    add_executable(can59_jni_tests tests/jni_tests.cpp)
    target_link_libraries(can59_jni_tests PRIVATE can59_jni)
    can59_target_defaults(can59_jni_tests)
    add_test(NAME jni_semantics COMMAND can59_jni_tests)
  endif()
  if(CAN59_BUILD_EXAMPLES)
    add_test(NAME portable_example COMMAND can59_example)
    add_test(NAME installed_package
      COMMAND ${CMAKE_COMMAND}
        -DCAN59_BUILD_DIR=${CMAKE_CURRENT_BINARY_DIR}
        -DCAN59_SOURCE_DIR=${CMAKE_CURRENT_SOURCE_DIR}
        -DCAN59_TEST_CONFIG=$<CONFIG>
        -DCAN59_TEST_GENERATOR=${CMAKE_GENERATOR}
        -DCAN59_TEST_COMPILER=${CMAKE_CXX_COMPILER}
        -P ${CMAKE_CURRENT_SOURCE_DIR}/cmake/TestInstalledPackage.cmake)
  endif()
endif()

install(TARGETS can59_source EXPORT can59Targets
  ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR})
install(FILES
  include/can59/CCan.hpp
  include/can59/CCanBMWX1.hpp
  include/can59/NativeState.hpp
  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/can59)
install(EXPORT can59Targets NAMESPACE can59::
  DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/can59)
configure_package_config_file(cmake/can59Config.cmake.in
  ${CMAKE_CURRENT_BINARY_DIR}/can59Config.cmake
  INSTALL_DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/can59)
write_basic_package_version_file(${CMAKE_CURRENT_BINARY_DIR}/can59ConfigVersion.cmake
  VERSION ${PROJECT_VERSION} COMPATIBILITY SameMajorVersion)
install(FILES
  ${CMAKE_CURRENT_BINARY_DIR}/can59Config.cmake
  ${CMAKE_CURRENT_BINARY_DIR}/can59ConfigVersion.cmake
  DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/can59)
