int Single_Board_Sweep_Test()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+30h] BYREF
  char lcd_data2[16]; // [sp+838h] [bp+830h] BYREF
  char lcd_data1[16]; // [sp+848h] [bp+840h] BYREF
  int res; // [sp+858h] [bp+850h]
  uint32_t err_value; // [sp+85Ch] [bp+854h]
  uint32_t err_code; // [sp+860h] [bp+858h]
  int ret; // [sp+864h] [bp+85Ch]

  err_code = 0;
  err_value = 0;
  g_sweep_err_code = 0;
  if ( Local_Config_Information->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
  {
    if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
    {
      ret = Single_Board_PT2_Super_Software_Pattern_Test();
    }
    else
    {
      ret = Single_Board_PT2_Software_Pattern_Test();
    }

    if ( ret == 13 )
    {
      lcd_common_show("ENV TEMP error", "Or gap too large", "Please try again");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: ENV TEMP too low/high or gap too large, please test again\n", "Single_Board_Sweep_Test");
      strcpy(tmp1, "ENV TEMP too low/high or gap too large, please test again");
      log_to_file(tmp1, time_stamp);
      return -1;
    }

    else if ( ret == 2 || (unsigned __int8)ret == 3 )
    {
      lcd_common_show("Find asic failed", "Can not do sweep", "Please try again");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Find asic failed, can not do sweep, please test again\n", "Single_Board_Sweep_Test");
      strcpy(tmp1, "Find asic failed, can not do sweep, please test again");
      log_to_file(tmp1, time_stamp);
      if ( gWater_flow_reversal )
      {
        lcd_common_show("Water flow reversal", "Water flow reversal", "Water flow reversal");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Water flow reversal!\n", "Single_Board_Sweep_Test");
        strcpy(tmp1, "Water flow reversal!");
        log_to_file(tmp1, time_stamp);
      }

      return -1;
    }
    else
    {
      sleep(2u);
      return run_sweep_test_after_PT2_test();
    }
  }
  else
  {
    lcd_common_show("Sweep init", "waiting...", nullptr);
    res = sweep_setup(1, gChain, Local_Config_Information, gTest_loop, -1);
    if ( !show_sweep_setup_err(res) )
    {
      return 12;
    }
    else
    {
      lcd_common_show("Init done", "Sweep doing", nullptr);
      if ( sweep_doing() )
      {
        submit_test_result_to_mes();
        memset(lcd_data1, 0, sizeof(lcd_data1));
        err_code = (unsigned __int8)g_sweep_err_code;
        err_value = BYTE1(g_sweep_err_code);
        if ( (unsigned __int8)g_sweep_err_code == 1 )
        {
          strcpy(lcd_data1, "TEMP TOO HIGH");
          sprintf(lcd_data2, "TEMP:%2d", err_value);
        }
        else
        {
          switch ( err_code )
          {
            case 2u:
              strcpy(lcd_data1, "TEMP TOO LOW");
              sprintf(lcd_data2, "TEMP:%2d", err_value);
              break;

            case 3u:
              strcpy(lcd_data1, "ASIC TEMP HIGH");
              sprintf(lcd_data2, "ASIC:%2d", err_value);
              break;

            case 5u:
              strcpy(lcd_data1, "ASIC TEMP DIFF");
              sprintf(lcd_data2, "ASIC:%2d", err_value);
              break;

            case 6u:
              strcpy(lcd_data1, "WATER_REVERSE");
              break;

            case 7u:
              strcpy(lcd_data1, "FIND ASIC ERR:");
              sprintf(lcd_data2, "ONLY FIND:%2d", err_value);
              break;
          }
        }

        lcd_common_show("Sweep failed", lcd_data1, lcd_data2);
        return 12;
      }
      else
      {
        submit_test_result_to_mes();
        SWEEP_display_result_on_LCD();
        return 0;
      }
    }
  }
}
