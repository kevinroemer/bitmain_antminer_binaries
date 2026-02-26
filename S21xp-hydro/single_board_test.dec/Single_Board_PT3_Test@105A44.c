int Single_Board_PT3_Test()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  int ret; // [sp+834h] [bp+834h]

  g_sweep_err_code = 0;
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
    printf("%s: ENV TEMP too low/high or gap too large, please test again\n", "Single_Board_PT3_Test");
    strcpy(tmp1, "ENV TEMP too low/high or gap too large, please test again");
    log_to_file(tmp1, time_stamp);
    return -1;
  }

  else if ( ret == 2 || (unsigned __int8)ret == 3 )
  {
    lcd_common_show("Find asic failed", "Can not do sweep", "Please try again");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Find asic failed, can not do sweep, please test again\n", "Single_Board_PT3_Test");
    strcpy(tmp1, "Find asic failed, can not do sweep, please test again");
    log_to_file(tmp1, time_stamp);
    if ( gWater_flow_reversal )
    {
      lcd_common_show("Water flow reversal", "Water flow reversal", "Water flow reversal");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Water flow reversal!\n", "Single_Board_PT3_Test");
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
