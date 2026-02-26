int __cdecl run_sweep_test_after_by_PT2_info(int8_t test_loop_counter)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  int res; // [sp+844h] [bp+83Ch]

  lcd_common_show("Sweep init", "waiting...", nullptr);
  res = sweep_setup(1, gChain, Local_Config_Information, gTest_loop, test_loop_counter);
  if ( !show_sweep_setup_err(res) )
  {
    return 12;
  }

  lcd_common_show("Init done", "Sweep doing", nullptr);
  res = sweep_doing();
  if ( res )
  {
    submit_test_result_to_mes();
    if ( res == 1 )
    {
      lcd_common_show("Find bad asic", "Please check first!", "Sweep failed");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: find bad asic, please check before next sweep test\n", "run_sweep_test_after_by_PT2_info");
      strcpy(tmp1, "find bad asic, please check before next sweep test");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      lcd_common_show("Sweep failed", nullptr, nullptr);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: sweep fail\n", "run_sweep_test_after_by_PT2_info");
    strcpy(tmp1, "sweep fail");
    log_to_file(tmp1, time_stamp);
    return 12;
  }
  else
  {
    submit_test_result_to_mes();
    SWEEP_display_result_on_LCD();
    return 0;
  }
}
