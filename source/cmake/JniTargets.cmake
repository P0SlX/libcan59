add_library(can59_jni STATIC src/CJNIHandler.cpp src/CJNIUIHandler.cpp)
add_library(can59::jni ALIAS can59_jni)
can59_target_defaults(can59_jni)
target_include_directories(can59_jni PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
if(ANDROID)
  target_link_libraries(can59_jni PUBLIC log)
else()
  find_package(JNI REQUIRED)
  target_include_directories(can59_jni SYSTEM PUBLIC ${JNI_INCLUDE_DIRS})
endif()

can59_add_abi_library(can59_jni_getters
  SOURCES abi/jni_getters.cpp
  DEPENDENCIES can59_jni)
can59_add_abi_library(can59_jni_commands
  SOURCES abi/jni_commands.cpp
  DEPENDENCIES can59_jni_getters)
can59_add_abi_library(can59_jni_registry
  SOURCES abi/jni_registry.cpp abi/jni_onload.cpp
  DEPENDENCIES can59_jni)
