# Android ARM32 modules. Keep arithmetic and aliasing options per module: they
# preserve the signed overflow, float rounding, and memory layout contracts.

can59_add_abi_library(can59_abi_leaf
  TYPE OBJECT
  SOURCES abi/leaf_functions.cpp
  OPTIONS -fno-exceptions -fno-rtti)

can59_add_abi_library(can59_native_can
  SOURCES abi/native_can.cpp
    abi/native_can_destructor.cpp
    abi/native_can_iap.cpp
    abi/runtime.cpp
    abi/runtime_sleep.cpp
  DEPENDENCIES can59_source can59_jni
  OPTIONS -fno-strict-aliasing -fno-rtti)

can59_add_abi_library(can59_native_commands
  SOURCES abi/native_commands.cpp)

can59_add_abi_library(can59_state_functions
  SOURCES abi/state_functions.cpp)

can59_add_abi_library(can59_vtables
  SOURCES abi/vtables.cpp
  OPTIONS -fno-rtti)

can59_add_abi_library(can59_lifecycle
  SOURCES abi/lifecycle.cpp)

can59_add_abi_library(can59_constructors
  SOURCES abi/constructors.cpp)

can59_add_abi_library(can59_destructors
  SOURCES abi/destructors.cpp)

can59_add_abi_library(can59_factory
  SOURCES abi/factory.cpp)

can59_add_abi_library(can59_startup
  SOURCES abi/startup.cpp
  DEPENDENCIES can59_jni_getters)

can59_add_abi_library(can59_callbacks
  SOURCES abi/callbacks.cpp
    abi/key_translation.cpp
  DEPENDENCIES can59_jni)

can59_add_abi_library(can59_base_control
  SOURCES abi/base_control.cpp
  OPTIONS -fno-strict-aliasing -fno-rtti)

can59_add_abi_library(can59_version_messages
  SOURCES abi/version_messages.cpp
  OPTIONS -fno-strict-aliasing)

can59_add_abi_library(can59_media_bridge
  SOURCES abi/media_bridge.cpp
    abi/type_table.cpp
    abi/navigation_bridge.cpp
  DEPENDENCIES can59_jni)

can59_add_abi_library(can59_arm_sender
  SOURCES abi/arm_sender.cpp
  DEPENDENCIES can59_media_bridge
  OPTIONS -fno-rtti)

can59_add_abi_library(can59_equalizer
  SOURCES abi/equalizer.cpp
  OPTIONS -Wno-non-virtual-dtor -fno-rtti)

can59_add_abi_library(can59_handler
  SOURCES abi/handler.cpp
    abi/main_loop.cpp
  DEPENDENCIES can59_jni
  OPTIONS -fno-rtti)

can59_add_abi_library(can59_radar_conversions
  SOURCES abi/radar_conversions.cpp)

can59_add_abi_library(can59_profile_initializers
  SOURCES abi/profile_initializers.cpp
  OPTIONS -fno-strict-aliasing)

can59_add_abi_library(can59_fiesta_persistence
  SOURCES abi/fiesta_persistence.cpp
  OPTIONS -fno-strict-aliasing -fno-rtti)

can59_add_abi_library(can59_profile_lifecycle
  SOURCES abi/profile_lifecycle.cpp
  OPTIONS -fno-strict-aliasing)

can59_add_abi_library(can59_packet_decoders
  SOURCES abi/packet_decoders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_message_dispatchers
  SOURCES abi/message_dispatchers.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_temperature_conversions
  SOURCES abi/temperature_conversions.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_climate_decoders
  SOURCES abi/climate_decoders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_temperature_aux
  SOURCES abi/temperature_aux.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_radar_decoders
  SOURCES abi/radar_decoders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_radar_aux
  SOURCES abi/radar_aux.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_source_senders
  SOURCES abi/source_senders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_source_packets
  SOURCES abi/source_packets.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_formatted_sources
  SOURCES abi/formatted_sources.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_media_state
  SOURCES abi/media_state.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_media_details
  SOURCES abi/media_details.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_source_control
  SOURCES abi/source_control.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_time_senders
  SOURCES abi/time_senders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_query_senders
  SOURCES abi/query_senders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_query_aux
  SOURCES abi/query_aux.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_ui_bridge
  SOURCES abi/ui_bridge.cpp
  DEPENDENCIES can59_jni)

can59_add_abi_library(can59_jni_query_bridge
  SOURCES abi/jni_query_bridge.cpp
  DEPENDENCIES can59_jni_getters can59_query_aux can59_query_senders can59_native_commands can59_handler
  OPTIONS -fno-strict-aliasing)

can59_add_abi_library(can59_common_bridge
  SOURCES abi/common_bridge.cpp
    abi/runtime_time.cpp
  DEPENDENCIES can59_media_bridge can59_native_can
  OPTIONS -fno-strict-aliasing)

can59_add_abi_library(can59_sw_keys
  SOURCES abi/sw_keys.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ecd_keys
  SOURCES abi/ecd_keys.cpp
  OPTIONS -fno-strict-aliasing)

can59_add_abi_library(can59_pan_keys
  SOURCES abi/pan_keys.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_p_keys
  SOURCES abi/p_keys.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_keys
  SOURCES abi/keys.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_base_info
  SOURCES abi/base_info.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_out_temperatures
  SOURCES abi/out_temperatures.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_car_settings
  SOURCES abi/car_settings.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_settings_decoders
  SOURCES abi/settings_decoders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_id3_senders
  SOURCES abi/id3_senders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_id3_text
  SOURCES abi/id3_text.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_host_compass
  SOURCES abi/host_compass.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_phone_senders
  SOURCES abi/phone_senders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_source_selectors
  SOURCES abi/source_selectors.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_audio_aux
  SOURCES abi/audio_aux.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_navigation_senders
  SOURCES abi/navigation_senders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_tpms_decoders
  SOURCES abi/tpms_decoders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_tpms_getters
  SOURCES abi/tpms_getters.cpp
  DEPENDENCIES can59_jni
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_touch_camera
  SOURCES abi/touch_camera.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_version_decoders
  SOURCES abi/version_decoders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_amplifier
  SOURCES abi/amplifier.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_meter_decoders
  SOURCES abi/meter_decoders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_door_state
  SOURCES abi/door_state.cpp
  DEPENDENCIES can59_touch_camera
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_bcd_converters
  SOURCES abi/bcd_converters.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_vehicle_info
  SOURCES abi/vehicle_info.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_trip_data
  SOURCES abi/trip_data.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_media_decoders
  SOURCES abi/media_decoders.cpp
  DEPENDENCIES can59_bcd_converters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_warning_lights
  SOURCES abi/warning_lights.cpp
  DEPENDENCIES can59_state_functions
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_media_getters
  SOURCES abi/media_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_trip_warning_getters
  SOURCES abi/trip_warning_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_golf_getters
  SOURCES abi/golf_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_toyota_honda_gm_getters
  SOURCES abi/toyota_honda_gm_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_core_jni_getters
  SOURCES abi/core_jni_getters.cpp
  DEPENDENCIES can59_jni_getters can59_native_can can59_media_bridge can59_handler
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_psa_bz_getters
  SOURCES abi/psa_bz_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_bz_log_decoders
  SOURCES abi/bz_log_decoders.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_bz_profile
  SOURCES abi/bz_profile.cpp
  DEPENDENCIES can59_native_commands can59_native_can
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_bz_memory_jni
  SOURCES abi/bz_memory_jni.cpp
  DEPENDENCIES can59_jni_getters can59_bz_profile
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_golf_wc_getters
  SOURCES abi/golf_wc_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_golf_wc_driving
  SOURCES abi/golf_wc_driving.cpp
  DEPENDENCIES can59_native_can
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_golf_wc_profile
  SOURCES abi/golf_wc_profile.cpp
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_bmw_mini_profile
  SOURCES abi/bmw_mini_profile.cpp
  DEPENDENCIES can59_native_can
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_bmw_mini_getters
  SOURCES abi/bmw_mini_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_xfy_profile
  SOURCES abi/ford_xfy_profile.cpp
  DEPENDENCIES can59_packet_decoders can59_climate_decoders can59_version_messages can59_sw_keys can59_base_control can59_native_can can59_media_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_aux_profile
  SOURCES abi/ford_aux_profile.cpp
  DEPENDENCIES can59_jni_getters can59_native_commands
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_old_fiesta_remaining
  SOURCES abi/old_fiesta_remaining.cpp
  DEPENDENCIES can59_jni_getters can59_media_bridge can59_ui_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_rp3_xp_profile
  SOURCES abi/ford_rp3_xp_profile.cpp
  DEPENDENCIES can59_touch_camera can59_native_can can59_media_bridge can59_ui_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_rp3_xp_getters
  SOURCES abi/ford_rp3_xp_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_transit_profile
  SOURCES abi/ford_transit_profile.cpp
  DEPENDENCIES can59_base_control can59_native_can can59_media_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_xc_profile
  SOURCES abi/ford_xc_profile.cpp
  DEPENDENCIES can59_native_can can59_media_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_xc_getters
  SOURCES abi/ford_xc_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_xc_commands
  SOURCES abi/ford_xc_commands.cpp
  DEPENDENCIES can59_native_commands can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_rzc_profile
  SOURCES abi/toyota_rzc_profile.cpp
  DEPENDENCIES can59_amplifier can59_touch_camera can59_native_can can59_base_control can59_media_bridge can59_ui_bridge can59_common_bridge log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_rzc_getters
  SOURCES abi/toyota_rzc_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_rzc_commands
  SOURCES abi/toyota_rzc_commands.cpp
  DEPENDENCIES can59_jni_getters can59_native_commands
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_nissan_rzc_profile
  SOURCES abi/nissan_rzc_profile.cpp
  DEPENDENCIES can59_native_can can59_ui_bridge can59_media_bridge can59_bcd_converters can59_native_commands log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_nissan_rzc_jni
  SOURCES abi/nissan_rzc_jni.cpp
  DEPENDENCIES can59_jni_getters can59_nissan_rzc_profile
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_wc_profile
  SOURCES abi/toyota_wc_profile.cpp
  DEPENDENCIES can59_native_can can59_temperature_aux can59_bcd_converters can59_id3_text
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_toyota_wc_getters
  SOURCES abi/toyota_wc_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_toyota_ts_profile
  SOURCES abi/toyota_ts_profile.cpp
  DEPENDENCIES can59_native_can can59_base_control can59_common_bridge can59_native_commands
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_toyota_ts_getters
  SOURCES abi/toyota_ts_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_nissan_profile
  SOURCES abi/nissan_profile.cpp
  DEPENDENCIES can59_native_can can59_base_control can59_media_bridge can59_ui_bridge
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_nissan_getters
  SOURCES abi/nissan_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_common_command_getters
  SOURCES abi/common_command_getters.cpp
  DEPENDENCIES can59_jni_getters can59_handler
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_common_car_aux
  SOURCES abi/common_car_aux.cpp
  DEPENDENCIES can59_native_can
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_extended_car_aux
  SOURCES abi/extended_car_aux.cpp
  DEPENDENCIES can59_native_can
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_extended_car_commands
  SOURCES abi/extended_car_commands.cpp
  DEPENDENCIES can59_jni_getters can59_native_commands can59_car_settings can59_touch_camera can59_extended_car_aux
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_common_car_commands
  SOURCES abi/common_car_commands.cpp
  DEPENDENCIES can59_jni_getters can59_native_commands can59_touch_camera can59_car_settings can59_toyota_ts_profile can59_common_car_aux
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_jni_unload
  SOURCES abi/jni_unload.cpp
  DEPENDENCIES can59_jni_getters log)

can59_add_abi_library(can59_car_info_getters
  SOURCES abi/car_info_getters.cpp
  DEPENDENCIES can59_jni_getters can59_handler can59_media_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_xfy_rdw_profile
  SOURCES abi/toyota_xfy_rdw_profile.cpp
  DEPENDENCIES can59_native_commands can59_native_can
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_xfy_rdw_commands
  SOURCES abi/toyota_xfy_rdw_commands.cpp
  DEPENDENCIES can59_toyota_xfy_rdw_profile can59_jni_getters)

can59_add_abi_library(can59_toyota_dj_profile
  SOURCES abi/toyota_dj_profile.cpp
  DEPENDENCIES can59_native_commands can59_native_can can59_ui_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_xc_profile
  SOURCES abi/toyota_xc_profile.cpp
  DEPENDENCIES can59_base_control can59_native_can can59_media_bridge can59_ui_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_dj_getters
  SOURCES abi/toyota_dj_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_spy_profile
  SOURCES abi/toyota_spy_profile.cpp
  DEPENDENCIES can59_common_bridge can59_ui_bridge log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_spy_getters
  SOURCES abi/toyota_spy_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_td_profile
  SOURCES abi/toyota_td_profile.cpp
  DEPENDENCIES can59_car_settings can59_native_can can59_common_bridge
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_bnr_profile
  SOURCES abi/toyota_bnr_profile.cpp
  DEPENDENCIES can59_car_settings can59_amplifier can59_native_can can59_common_bridge can59_ui_bridge log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_toyota_profile
  SOURCES abi/toyota_profile.cpp
  DEPENDENCIES can59_car_settings can59_amplifier can59_native_commands can59_base_control can59_native_can can59_common_bridge can59_media_bridge can59_ui_bridge log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_wc_profile
  SOURCES abi/ford_wc_profile.cpp
  DEPENDENCIES can59_base_control can59_native_can can59_common_bridge can59_media_bridge can59_ui_bridge log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_wc_getters
  SOURCES abi/ford_wc_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_wc_commands
  SOURCES abi/ford_wc_commands.cpp
  DEPENDENCIES can59_jni_getters can59_car_settings can59_ford_wc_profile
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_mustang_profile
  SOURCES abi/ford_mustang_profile.cpp
  DEPENDENCIES can59_native_commands log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_rzc_profile
  SOURCES abi/ford_rzc_profile.cpp
  DEPENDENCIES can59_native_commands can59_bcd_converters log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_rzc_getters
  SOURCES abi/ford_rzc_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_profile
  SOURCES abi/ford_profile.cpp
  DEPENDENCIES can59_base_control can59_temperature_aux can59_native_commands log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_ford_getters
  SOURCES abi/ford_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_sb_profile
  SOURCES abi/gm_sb_profile.cpp
  DEPENDENCIES can59_native_can can59_base_control log
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_wc_profile
  SOURCES abi/gm_wc_profile.cpp
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_wc_getters
  SOURCES abi/gm_wc_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_wc_jni
  SOURCES abi/gm_wc_jni.cpp
  DEPENDENCIES can59_jni_getters can59_gm_wc_profile
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_profile
  SOURCES abi/gm_profile.cpp
  DEPENDENCIES can59_native_can can59_base_control
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_onstar_jni
  SOURCES abi/gm_onstar_jni.cpp
  DEPENDENCIES can59_jni_getters can59_gm_profile can59_gm_rzc_profile
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_rzc_profile
  SOURCES abi/gm_rzc_profile.cpp
  DEPENDENCIES can59_native_can can59_native_commands can59_base_control can59_ui_bridge can59_handler
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_rzc_getters
  SOURCES abi/gm_rzc_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_gm_rzc_jni
  SOURCES abi/gm_rzc_jni.cpp
  DEPENDENCIES can59_jni_getters can59_native_commands
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_psa_source_profile
  SOURCES abi/psa_source_profile.cpp
  DEPENDENCIES can59_native_can
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_psa_source_jni
  SOURCES abi/psa_source_jni.cpp
  DEPENDENCIES can59_jni_getters can59_psa_source_profile
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_psa_wc_profile
  SOURCES abi/psa_wc_profile.cpp
  DEPENDENCIES can59_native_can can59_base_control can59_media_bridge
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_psa_wc_jni
  SOURCES abi/psa_wc_jni.cpp
  DEPENDENCIES can59_jni_getters can59_psa_wc_profile
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_psa_rzc_profile
  SOURCES abi/psa_rzc_profile.cpp
  DEPENDENCIES can59_native_can can59_native_commands can59_common_bridge can59_state_functions
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_psa_memory_jni
  SOURCES abi/psa_memory_jni.cpp
  DEPENDENCIES can59_jni_getters can59_psa_profile can59_psa_rzc_profile
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_psa_profile
  SOURCES abi/psa_profile.cpp
  DEPENDENCIES can59_native_can can59_native_commands can59_car_settings can59_common_bridge can59_state_functions can59_audio_aux can59_phone_senders can59_source_selectors
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_golf_base_xp_profile
  SOURCES abi/golf_base_xp_profile.cpp
  DEPENDENCIES can59_native_can can59_ui_bridge
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_magoten_getters
  SOURCES abi/magoten_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_golf_base_profile
  SOURCES abi/golf_base_profile.cpp
  DEPENDENCIES can59_native_can
  OPTIONS -fno-strict-aliasing -fwrapv -ffp-contract=off)

can59_add_abi_library(can59_golf_aux_getters
  SOURCES abi/golf_aux_getters.cpp
  DEPENDENCIES can59_jni_getters
  OPTIONS -fno-strict-aliasing -fwrapv)

can59_add_abi_library(can59_singleton_profiles
  SOURCES abi/singleton_profiles.cpp
    abi/singleton_profiles_chunk_b.cpp
    abi/singleton_profiles_chunk_c.cpp
    abi/singleton_profiles_chunk_d.cpp
    abi/singleton_profiles_chunk_e.cpp
    abi/singleton_profiles_chunk_f.cpp
    abi/singleton_profiles_chunk_g.cpp
    abi/singleton_profiles_chunk_h.cpp
    abi/singleton_profiles_chunk_i.cpp
    abi/singleton_profiles_chunk_j.cpp
    abi/singleton_profiles_chunk_k.cpp
    abi/singleton_profiles_chunk_l.cpp
    abi/singleton_profiles_chunk_m.cpp
    abi/singleton_profiles_chunk_n.cpp
    abi/singleton_profiles_chunk_o.cpp
    abi/singleton_profiles_chunk_p.cpp
    abi/singleton_profiles_chunk_q.cpp
    abi/singleton_profiles_chunk_r.cpp
    abi/singleton_profiles_chunk_s.cpp
    abi/singleton_profiles_chunk_t.cpp
    abi/singleton_profiles_chunk_u.cpp
    abi/singleton_profiles_chunk_v.cpp
  DEPENDENCIES can59_native_can can59_base_info log
  OPTIONS -fno-strict-aliasing -fwrapv)
