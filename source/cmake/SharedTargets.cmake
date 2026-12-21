if(NOT CAN59_HW_LIBRARY OR NOT EXISTS "${CAN59_HW_LIBRARY}")
  message(FATAL_ERROR
    "Shared ARM32 libraries require -DCAN59_HW_LIBRARY=/path/to/libts59xhw.so. "
    "Use -DCAN59_BUILD_SHARED=OFF to compile the source archives without it.")
endif()
get_filename_component(can59_hw_library "${CAN59_HW_LIBRARY}" ABSOLUTE)
add_library(can59_hardware SHARED IMPORTED)
set_target_properties(can59_hardware PROPERTIES IMPORTED_LOCATION "${can59_hw_library}")

# Retain the smaller core target for focused integration and ABI checks.
add_library(can59_bmw_core SHARED abi/core_module.cpp)
can59_target_defaults(can59_bmw_core)
target_link_libraries(can59_bmw_core PRIVATE
  -Wl,--whole-archive
  can59_native_can can59_source can59_jni can59_base_control can59_media_bridge
  can59_ui_bridge can59_common_bridge can59_callbacks can59_arm_sender
  can59_equalizer can59_handler
  -Wl,--no-whole-archive can59_hardware log)
target_link_options(can59_bmw_core PRIVATE -Wl,--no-undefined)

# Whole-archive linking retains every exported method and reports unresolved or
# duplicate definitions, including modules not reached through the core entry.
get_property(can59_directory_targets DIRECTORY PROPERTY BUILDSYSTEM_TARGETS)
set(can59_reconstructed_archives)
foreach(can59_target IN LISTS can59_directory_targets)
  get_target_property(can59_target_type ${can59_target} TYPE)
  if(can59_target MATCHES "^can59_" AND can59_target_type STREQUAL "STATIC_LIBRARY")
    list(APPEND can59_reconstructed_archives ${can59_target})
  endif()
endforeach()
add_library(can59_reconstructed SHARED abi/core_module.cpp $<TARGET_OBJECTS:can59_abi_leaf>)
can59_target_defaults(can59_reconstructed)
target_include_directories(can59_reconstructed PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_link_libraries(can59_reconstructed PRIVATE
  -Wl,--whole-archive ${can59_reconstructed_archives} -Wl,--no-whole-archive
  can59_hardware log)
target_link_options(can59_reconstructed PRIVATE -Wl,--no-undefined -Wl,-soname,libcan59.so)
set_target_properties(can59_reconstructed PROPERTIES
  OUTPUT_NAME can59
  LIBRARY_OUTPUT_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/reconstructed")
