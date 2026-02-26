int __cdecl run_sweep_test_after_by_PT2_info(int test_loop_counter)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  int res; // [sp+144h] [bp+13Ch]

  lcd_common_show("Sweep init", "waiting...", nullptr);
  res = sweep_setup(1, gChain, Local_Config_Information, gTest_loop, test_loop_counter);
  if ( !show_sweep_setup_err(res) )
  {
    return 12;
  }

  lcd_common_show("Sweep start", "waiting...", nullptr);
  if ( sweep_doing() )
  {
    show_sweep_failed();
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : sweep fail\n", "run_sweep_test_after_by_PT2_info");
    strcpy(tmp1, "sweep fail");
    log_to_file(tmp1, time_stamp);
    return 12;
  }
  else
  {
    SWEEP_display_result_on_LCD();
    return 0;
  }
}
