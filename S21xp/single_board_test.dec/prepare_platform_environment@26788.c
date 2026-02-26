int prepare_platform_environment()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  int8_t lcd_data[64]; // [sp+134h] [bp+134h] BYREF
  uint32_t i; // [sp+174h] [bp+174h]

  i = 0;
  memset(lcd_data, 0, sizeof(lcd_data));
  lcd_data[0] = 32;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s :  \n", "prepare_platform_environment");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  if ( platform_init() )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : platform init fail!!!\n", "prepare_platform_environment");
    strcpy(tmp1, "platform init fail!!!");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    for ( i = 0; i <= 63; ++i )
    {
      lcd_data[i] = 32;
    }

    if ( lcd_show_result(0, lcd_data, 64u) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : LCD init fail!!!\n", "prepare_platform_environment");
      strcpy(tmp1, "LCD init fail!!!");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
    else
    {
      gFan = pwm_init(PWM_CTRL_FAN, 0);
      if ( gFan >= 0 )
      {
        return 1;
      }
      else
      {
        lcd_clear_result();
        lcd_show(1, "Fan init");
        lcd_show(2, "fail");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : FAN init fail!!!\n", "prepare_platform_environment");
        strcpy(tmp1, "FAN init fail!!!");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }
  }
}
