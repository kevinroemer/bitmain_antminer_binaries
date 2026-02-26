bool __cdecl set_pattern_test_voltage_by_step(uint32_t pre_voltage, uint32_t target_voltage, uint8_t step_num)
{
  signed int v3; // r3
  double v4; // r0
  double v6; // r0
  double v7; // r0
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp1[2050]; // [sp+50h] [bp+40h] BYREF
  uint8_t step_length; // [sp+852h] [bp+842h]
  uint8_t target_N; // [sp+853h] [bp+843h]
  uint8_t pre_N; // [sp+854h] [bp+844h]
  uint8_t i; // [sp+855h] [bp+845h]
  uint8_t setting_N; // [sp+856h] [bp+846h]
  uint8_t N_gap; // [sp+857h] [bp+847h]
  float vol; // [sp+858h] [bp+848h]
  int i_0; // [sp+85Ch] [bp+84Ch]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: pre_voltage = %d, target_voltage = %d, step_num = %d\n",
    "set_pattern_test_voltage_by_step",
    pre_voltage,
    target_voltage,
    step_num);
  snprintf(tmp1, 2048u, "pre_voltage = %d, target_voltage = %d, step_num = %d", pre_voltage, target_voltage, step_num);
  log_to_file(tmp1, time_stamp);
  if ( gHistory_Result[gPattern_test_counter].power_version != 98
    && gHistory_Result[gPattern_test_counter].power_version != 100
    && gHistory_Result[gPattern_test_counter].power_version != 101
    && gHistory_Result[gPattern_test_counter].power_version != 102 )
  {
    N_gap = 0;
    pre_N = 0;
    target_N = 0;
    setting_N = 0;
    step_length = 0;
    i = 0;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: pre_voltage = %d, target_voltage = %d, step_num = %d\n",
      "set_pattern_test_voltage_by_step",
      pre_voltage,
      target_voltage,
      step_num);
    snprintf(tmp1, 2048u, "pre_voltage = %d, target_voltage = %d, step_num = %d", pre_voltage, target_voltage, step_num);
    log_to_file(tmp1, time_stamp);
    LODWORD(v7) = bitmain_convert_V_to_N(v6);
    pre_N = LOBYTE(v7);
    target_N = bitmain_convert_V_to_N(v7);
    if ( pre_N <= (unsigned int)target_N )
    {
      if ( pre_N >= (unsigned int)target_N )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: target_voltage = pre_voltage. Don't need do anything.\n", "set_pattern_test_voltage_by_step");
        strcpy(tmp1, "target_voltage = pre_voltage. Don't need do anything.");
        log_to_file(tmp1, time_stamp);
        return 1;
      }

      N_gap = target_N - pre_N;
    }
    else
    {
      N_gap = pre_N - target_N;
    }

    step_length = N_gap / step_num;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: pre_N = %d, target_N = %d, N_gap = %d, step_length = %d\n",
      "set_pattern_test_voltage_by_step",
      pre_N,
      target_N,
      N_gap,
      step_length);
    snprintf(
      tmp1,
      2048u,
      "pre_N = %d, target_N = %d, N_gap = %d, step_length = %d",
      pre_N,
      target_N,
      N_gap,
      step_length);
    log_to_file(tmp1, time_stamp);
    if ( step_length )
    {
      for ( i = 0; i < (unsigned int)step_num; ++i )
      {
        if ( i )
        {
          if ( pre_N <= (unsigned int)target_N )
          {
            setting_N += step_length;
          }
          else
          {
            setting_N -= step_length;
          }
        }

        else if ( pre_N <= (unsigned int)target_N )
        {
          setting_N = N_gap % step_num + step_length + pre_N;
        }
        else
        {
          setting_N = pre_N - step_length - N_gap % step_num;
        }

        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: setting_N = %d\n", "set_pattern_test_voltage_by_step", setting_N);
        snprintf(tmp1, 2048u, "setting_N = %d", setting_N);
        log_to_file(tmp1, time_stamp);
        if ( bitmain_set_voltage_by_n(setting_N) != setting_N && bitmain_set_voltage_by_n(setting_N) != setting_N )
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "Set APW voltage");
          lcd_show(2, "fail");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Set APW voltage by N = %d fail\n", "set_pattern_test_voltage_by_step", setting_N);
          snprintf(tmp1, 2048u, "Set APW voltage by N = %d fail", setting_N);
          log_to_file(tmp1, time_stamp);
          return 0;
        }
      }
    }
    else
    {
      for ( i = 0; i < (unsigned int)N_gap; ++i )
      {
        if ( pre_N <= (unsigned int)target_N )
        {
          setting_N = pre_N + 1;
        }
        else
        {
          setting_N = pre_N - 1;
        }
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: setting_N = %d\n", "set_pattern_test_voltage_by_step", setting_N);
      snprintf(tmp1, 2048u, "setting_N = %d", setting_N);
      log_to_file(tmp1, time_stamp);
      if ( bitmain_set_voltage_by_n(setting_N) && bitmain_set_voltage_by_n(setting_N) )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Set APW voltage");
        lcd_show(2, "fail");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Set APW voltage by N fail\n", "set_pattern_test_voltage_by_step");
        strcpy(tmp1, "Set APW voltage by N fail");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }

    return 1;
  }

  v3 = target_voltage - pre_voltage;
  if ( (int)(target_voltage - pre_voltage) < 0 )
  {
    v3 = pre_voltage - target_voltage;
  }

  if ( v3 > 0 )
  {
    if ( !step_num )
    {
      step_num = 1;
    }

    for ( i_0 = 1; step_num + 1 > i_0; ++i_0 )
    {
      if ( target_voltage <= pre_voltage )
      {
        vol = (float)(pre_voltage - i_0 * (pre_voltage - target_voltage) / step_num) / 100.0;
      }
      else
      {
        vol = (float)(pre_voltage + i_0 * (target_voltage - pre_voltage) / step_num) / 100.0;
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: bitmain_set_voltage step %d to %f\n", "set_pattern_test_voltage_by_step", i_0, vol);
      snprintf(tmp1, 2048u, "bitmain_set_voltage step %d to %f", i_0, vol);
      log_to_file(tmp1, time_stamp);
      bitmain_set_voltage(v4);
    }
  }

  return 1;
}
