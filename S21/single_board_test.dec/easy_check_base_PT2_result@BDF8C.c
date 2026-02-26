bool __cdecl easy_check_base_PT2_result(uint32_t test_loop_index)
{
  return !gHistory_Result[test_loop_index].test_standard
      && gHistory_Result[test_loop_index].eeprom_ok
      && Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard
      && gHistory_Result[test_loop_index].ctrlboard_sensor_all_OK;
}
