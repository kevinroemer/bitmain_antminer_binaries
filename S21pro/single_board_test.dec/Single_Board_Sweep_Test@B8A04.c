int Single_Board_Sweep_Test()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF
  sweep_err_state err_state; // [sp+138h] [bp+130h] BYREF
  int res_0; // [sp+140h] [bp+138h]
  bool res; // [sp+147h] [bp+13Fh]

  set_sweep_err_state(0, 1);
  bitmain_power_off();
  res = temp_sensor_check();
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : first sensor check res:%d\n", "Single_Board_Sweep_Test", res);
  snprintf(tmp1, 256u, "first sensor check res:%d", res);
  log_to_file(tmp1, time_stamp);
  if ( !res )
  {
    lcd_common_show("Sensor Check", "Err", nullptr);
    bitmain_power_off();
    return 12;
  }

  else if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
  {
    Single_Board_PT2_Software_Pattern_Test();
    return run_sweep_test_after_PT2_test();
  }
  else
  {
    lcd_common_show("Sweep init", "waiting...", nullptr);
    res_0 = sweep_setup(1, gChain, Local_Config_Information, gTest_loop, -1);
    get_sweep_err_state(&err_state);
    if ( !err_state.consumed )
    {
      show_sweep_setup_err(err_state.err_val);
    }

    if ( res_0 )
    {
      pf_power_down(gChain);
      return 12;
    }
    else
    {
      res_0 = sweep_doing();
      pf_power_down(gChain);
      submit_test_result_to_mes();
      if ( res_0 )
      {
        get_sweep_err_state(&err_state);
        if ( !err_state.consumed )
        {
          show_sweep_setup_err(err_state.err_val);
        }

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
