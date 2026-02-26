void __cdecl init_history_result(uint32_t test_loop_counter)
{
  if ( !test_loop_counter )
  {
    memset(gHistory_Result, 0, sizeof(gHistory_Result));
  }

  gHistory_Result[test_loop_counter].asic_ok = 0;
  gHistory_Result[test_loop_counter].nonce_rate_ok = 0;
  gHistory_Result[test_loop_counter].eeprom_ok = 0;
  gHistory_Result[test_loop_counter].pic_sensor_all_OK = 0;
  gHistory_Result[test_loop_counter].asic_sensor_all_OK = 1;
  gHistory_Result[test_loop_counter].apw_power_ok = 1;
  gHistory_Result[test_loop_counter].pic_ok = 1;
  gHistory_Result[test_loop_counter].level = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[test_loop_counter].Level;
  gHistory_Result[test_loop_counter].voltage = (unsigned int)(double)Local_Config_Information->Test_Info.Test_Standard.Test_Loop[test_loop_counter].Voltage;
  gHistory_Result[test_loop_counter].frequence = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[test_loop_counter].Frequence;
  gHistory_Result[test_loop_counter].pre_open_core_voltage = (unsigned int)(double)Local_Config_Information->Test_Info.Test_Standard.Test_Loop[test_loop_counter].Pre_Open_Core_Voltage;
  memset(gHistory_Result[test_loop_counter].ok_asic_list, 0, sizeof(gHistory_Result[test_loop_counter].ok_asic_list));
  memset(gHistory_Result[test_loop_counter].bad_asic_list, 1, sizeof(gHistory_Result[test_loop_counter].bad_asic_list));
  memset(gHistory_Result[test_loop_counter].pic_sensor_OK, 0, sizeof(gHistory_Result[test_loop_counter].pic_sensor_OK));
  memset(
    gHistory_Result[test_loop_counter].asic_sensor_OK,
    1,
    sizeof(gHistory_Result[test_loop_counter].asic_sensor_OK));
  memset(
    gHistory_Result[test_loop_counter].sensor_local_temperature_from_pic,
    -127,
    sizeof(gHistory_Result[test_loop_counter].sensor_local_temperature_from_pic));
  gHistory_Result[test_loop_counter].test_standard = -1;
  print_history_result(test_loop_counter);
}
