int Single_Board_DropLevel_Test()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF
  sweep_err_state err_state; // [sp+138h] [bp+130h] BYREF
  int ret; // [sp+140h] [bp+138h]
  bool res; // [sp+147h] [bp+13Fh]

  g_droplevel = 1;
  set_sweep_err_state(0, 1);
  bitmain_power_off();
  res = temp_sensor_check();
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : first sensor check res:%d\n", "Single_Board_DropLevel_Test", res);
  snprintf(tmp1, 256u, "first sensor check res:%d", res);
  log_to_file(tmp1, time_stamp);
  if ( !res )
  {
    lcd_common_show("Sensor Check", "Err", nullptr);
    bitmain_power_off();
    return 12;
  }
  else
  {
    lcd_common_show("Drop init", "waiting...", nullptr);
    ret = sweep_setup(1, gChain, Local_Config_Information, gTest_loop, -1);
    get_sweep_err_state(&err_state);
    if ( !err_state.consumed )
    {
      show_sweep_setup_err(err_state.err_val);
    }

    if ( ret )
    {
      pf_power_down(gChain);
      return 12;
    }
    else
    {
      ret = sweep_droping();
      pf_power_down(gChain);
      submit_test_result_to_mes();
      if ( ret )
      {
        get_sweep_err_state(&err_state);
        if ( !err_state.consumed )
        {
          show_sweep_setup_err(err_state.err_val);
        }

        g_droplevel = 0;
        return 12;
      }
      else
      {
        SWEEP_display_result_on_LCD();
        return 0;
      }
    }
  }
}
