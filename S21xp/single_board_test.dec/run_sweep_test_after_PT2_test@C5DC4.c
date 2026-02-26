int run_sweep_test_after_PT2_test()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  if ( easy_check_base_PT2_result(gPattern_test_counter) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Base PT2 is OK,continue run sweep test...\n", "run_sweep_test_after_PT2_test");
    strcpy(tmp1, "Base PT2 is OK,continue run sweep test...");
    log_to_file(tmp1, time_stamp);
    return run_sweep_test_after_by_PT2_info(gPattern_test_counter);
  }

  else if ( gHistory_Result[gPattern_test_counter].eeprom_ok
         && gHistory_Result[gPattern_test_counter].ctrlboard_sensor_all_OK
         && gAsic_num == Local_Config_Information->Hash_Board.Asic_Num
         || gHistory_Result[gPattern_test_counter].eeprom_ok
         && gHistory_Result[gPattern_test_counter].switch_sensor_all_ok
         && gAsic_num == Local_Config_Information->Hash_Board.Asic_Num )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Base PT2 is fail, run sweep test to matche lowest level\n", "run_sweep_test_after_PT2_test");
    strcpy(tmp1, "Base PT2 is fail, run sweep test to matche lowest level");
    log_to_file(tmp1, time_stamp);
    return run_sweep_test_after_by_PT2_info(-1);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Base PT2 is failed cause hal Err,no need sweep.\n", "run_sweep_test_after_PT2_test");
    strcpy(tmp1, "Base PT2 is failed cause hal Err,no need sweep.");
    log_to_file(tmp1, time_stamp);
    return 2048;
  }
}
