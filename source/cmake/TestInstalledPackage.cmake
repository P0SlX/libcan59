set(can59_package_test "${CAN59_BUILD_DIR}/package-consumer")
set(can59_package_prefix "${can59_package_test}/install")
execute_process(COMMAND "${CMAKE_COMMAND}" --install "${CAN59_BUILD_DIR}"
  --prefix "${can59_package_prefix}" --config "${CAN59_TEST_CONFIG}"
  RESULT_VARIABLE can59_result)
if(NOT can59_result EQUAL 0)
  message(FATAL_ERROR "Installing the portable package failed: ${can59_result}")
endif()

file(MAKE_DIRECTORY "${can59_package_test}/source")
configure_file("${CAN59_SOURCE_DIR}/examples/portable_demo.cpp"
  "${can59_package_test}/source/main.cpp" COPYONLY)
file(WRITE "${can59_package_test}/source/CMakeLists.txt" [=[
cmake_minimum_required(VERSION 3.20)
project(can59_package_consumer LANGUAGES CXX)
find_package(can59 0.1 CONFIG REQUIRED)
add_executable(consumer main.cpp)
target_link_libraries(consumer PRIVATE can59::source)
enable_testing()
add_test(NAME consumer_runs COMMAND consumer)
]=])
execute_process(COMMAND "${CMAKE_COMMAND}"
  -S "${can59_package_test}/source" -B "${can59_package_test}/build"
  -G "${CAN59_TEST_GENERATOR}"
  "-DCMAKE_PREFIX_PATH=${can59_package_prefix}"
  "-DCMAKE_CXX_COMPILER=${CAN59_TEST_COMPILER}"
  "-DCMAKE_BUILD_TYPE=${CAN59_TEST_CONFIG}"
  RESULT_VARIABLE can59_result)
if(NOT can59_result EQUAL 0)
  message(FATAL_ERROR "Configuring an installed-package consumer failed: ${can59_result}")
endif()
execute_process(COMMAND "${CMAKE_COMMAND}" --build "${can59_package_test}/build"
  --config "${CAN59_TEST_CONFIG}" RESULT_VARIABLE can59_result)
if(NOT can59_result EQUAL 0)
  message(FATAL_ERROR "Building an installed-package consumer failed: ${can59_result}")
endif()
execute_process(COMMAND "${CMAKE_CTEST_COMMAND}" --test-dir "${can59_package_test}/build"
  -C "${CAN59_TEST_CONFIG}" --output-on-failure RESULT_VARIABLE can59_result)
if(NOT can59_result EQUAL 0)
  message(FATAL_ERROR "Running the installed-package consumer failed: ${can59_result}")
endif()
