void Single_Board_Reset_Low_Test()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+30h] BYREF
  uint32_t asic_num_record[2]; // [sp+838h] [bp+830h]
  bool temp; // [sp+853h] [bp+84Bh]
  int32_t thread_ret; // [sp+854h] [bp+84Ch]

  thread_ret = (int32_t)&stru_1E234.st_info;
  temp = 1;
  asic_num_record[0] = 0;
  asic_num_record[1] = 0;
  gPattern_test_counter = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: Start %s, gPattern_test_counter = %d\n",
    "Single_Board_Reset_Low_Test",
    "Single_Board_Reset_Low_Test",
    gPattern_test_counter);
  snprintf(tmp1, 2048u, "Start %s, gPattern_test_counter = %d", "Single_Board_Reset_Low_Test", gPattern_test_counter);
  log_to_file(tmp1, time_stamp);
  if ( (unsigned __int8)init_fpga() == 1 )
  {
    fan_turn_on(BOTH_SIZE);
    pwm_set(gFan, Local_Config_Information->Test_Info.Fan.Fan_Speed);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Set fan speed as %d\n",
      "Single_Board_Reset_Low_Test",
      Local_Config_Information->Test_Info.Fan.Fan_Speed);
    snprintf(tmp1, 2048u, "Set fan speed as %d", Local_Config_Information->Test_Info.Fan.Fan_Speed);
    log_to_file(tmp1, time_stamp);
    reset_global_variables();
    if ( !check_chain() )
    {
      pwm_set(gFan, 0);
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Set Chain %d baud: %d\n", "Single_Board_Reset_Low_Test", gChain, 26);
      snprintf(tmp1, 2048u, "Set Chain %d baud: %d", gChain, 26);
      log_to_file(tmp1, time_stamp);
      set_bt8d_chain(gChain, 26u);
      reset_register_cache_value_to_default(gChain);
      chain_reset_low(gChain);
      sleep(1u);
      gStart_show_on_lcd = 1;
      thread_ret = pthread_create(&show_id, nullptr, (void *(*)(void *))PT1_show_status_func, nullptr);
      if ( thread_ret )
      {
        gStart_show_on_lcd = 0;
        pthread_join(show_id, nullptr);
        pwm_set(gFan, 0);
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Show thread");
        lcd_show(2, "Creat  fail");
        lcd_show(3, "Start again");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Show thread creat fail, Start again\n", "Single_Board_Reset_Low_Test");
        strcpy(tmp1, "Show thread creat fail, Start again");
        log_to_file(tmp1, time_stamp);
      }

      else if ( (unsigned __int8)init_pic() != 1
             || !APW_power_on(g_power_version, gHistory_Result[gPattern_test_counter].pre_open_core_voltage) )
      {
        gStart_show_on_lcd = 0;
        pwm_set(gFan, 0);
        pthread_join(show_id, nullptr);
      }

      else if ( !pic_power_on_hashboard(gChain) )
      {
        gStart_heart_beat = 0;
        power_down(gChain);
        pthread_join(show_id, nullptr);
        pthread_join(pic_heart_beat_id, nullptr);
        gHistory_Result[gPattern_test_counter].pic_ok = 0;
        lcd_common_show("PIC Power on", "fail", nullptr);
      }
      else
      {
        power_down(gChain);
        gStart_heart_beat = 0;
        pthread_join(show_id, nullptr);
        pthread_join(pic_heart_beat_id, nullptr);
      }
    }
  }
}
