bool __cdecl easy_check_base_PT2_result(uint32_t test_loop_index)
{
  if ( gHistory_Result[test_loop_index].test_standard || !gHistory_Result[test_loop_index].eeprom_ok )
  {
    return 0;
  }

  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard
    && gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK )
  {
    return 1;
  }

  return Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch
      && gHistory_Result[test_loop_index].switch_sensor_all_ok;
}
