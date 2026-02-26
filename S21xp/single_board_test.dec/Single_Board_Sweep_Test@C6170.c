int Single_Board_Sweep_Test()
{
  sweep_err_state err_state; // [sp+Ch] [bp+4h] BYREF
  int res; // [sp+14h] [bp+Ch]

  set_sweep_err_state(0, 1);
  bitmain_power_off();
  if ( !check_chip_tech(0) )
  {
    lcd_common_show("Chip Tech", "error", nullptr);
    return 2048;
  }

  else if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
  {
    Single_Board_PT2_Software_Pattern_Test();
    return run_sweep_test_after_PT2_test();
  }
  else
  {
    lcd_common_show("Sweep init", "waiting...", nullptr);
    res = sweep_setup(1, gChain, Local_Config_Information, gTest_loop, -1);
    get_sweep_err_state(&err_state);
    if ( !err_state.consumed )
    {
      show_sweep_setup_err(err_state.err_val);
    }

    if ( res )
    {
      pf_power_down(gChain);
      return 2048;
    }
    else
    {
      res = sweep_doing();
      pf_power_down(gChain);
      submit_test_result_to_mes();
      if ( res )
      {
        get_sweep_err_state(&err_state);
        if ( !err_state.consumed )
        {
          show_sweep_setup_err(err_state.err_val);
        }

        return 2048;
      }
      else
      {
        SWEEP_display_result_on_LCD();
        return 0;
      }
    }
  }
}
