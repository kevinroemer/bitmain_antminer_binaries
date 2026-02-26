bool __cdecl set_dac_voltage_step_by_step(
        char *board_name,
        uint8_t which_chain,
        uint32_t pre_voltage,
        uint32_t target_voltage,
        uint8_t step_num)
{
  double v5; // r2
  double v7; // r2
  uint32_t *N; // [sp+0h] [bp-10h]
  char *board_namea[2]; // [sp+1Ch] [bp+Ch] BYREF
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[2048]; // [sp+54h] [bp+44h] BYREF
  uint32_t target_N; // [sp+854h] [bp+844h] BYREF
  uint32_t pre_N; // [sp+858h] [bp+848h] BYREF
  uint8_t step_length; // [sp+85Eh] [bp+84Eh]
  uint8_t i; // [sp+85Fh] [bp+84Fh]
  uint32_t setting_N; // [sp+860h] [bp+850h]
  uint32_t N_gap; // [sp+864h] [bp+854h]

  board_namea[0] = board_name;
  N_gap = 0;
  pre_N = 0;
  target_N = 0;
  setting_N = 0;
  step_length = 0;
  i = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: pre_voltage = %d, target_voltage = %d, step_num = %d\n");
  sub_4B58C(tmp1, 2048u, "pre_voltage = %d, target_voltage = %d, step_num = %d");
  log_to_file(tmp1, time_stamp);
  LODWORD(v5) = &pre_N;
  HIDWORD(v5) = board_namea;
  if ( !convert_V_to_N(board_namea[0], v5, (uint32_t *)target_voltage) )
  {
    return 0;
  }

  LODWORD(v7) = &target_N;
  HIDWORD(v7) = board_namea;
  if ( convert_V_to_N(board_namea[0], v7, N) )
  {
    if ( pre_N <= target_N )
    {
      if ( pre_N >= target_N )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: target_voltage = pre_voltage. Don't need do anything.\n");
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
    sub_4B38C("%s ");
    sub_4B38C("%s: pre_N = %d, target_N = %d, N_gap = %d, step_length = %d\n");
    sub_4B58C(tmp1, 2048u, "pre_N = %d, target_N = %d, N_gap = %d, step_length = %d");
    log_to_file(tmp1, time_stamp);
    if ( step_length )
    {
      for ( i = 0; i < (unsigned int)step_num; ++i )
      {
        if ( i )
        {
          if ( pre_N <= target_N )
          {
            setting_N += step_length;
          }
          else
          {
            setting_N -= step_length;
          }
        }

        else if ( pre_N <= target_N )
        {
          setting_N = N_gap % step_num + step_length + pre_N;
        }
        else
        {
          setting_N = pre_N - step_length - N_gap % step_num;
        }

        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: setting_N = %d, step=%d\n");
        sub_4B58C(tmp1, 2048u, "setting_N = %d, step=%d");
        log_to_file(tmp1, time_stamp);
        if ( !set_voltage_by_N(board_namea[0], which_chain, setting_N) )
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "Set ADC voltage");
          lcd_show(2, "fail");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Set adc voltage by N = %d fail\n");
          sub_4B58C(tmp1, 2048u, "Set adc voltage by N = %d fail");
          log_to_file(tmp1, time_stamp);
          return 0;
        }

        usleep((__useconds_t)&word_493E0);
      }
    }
    else
    {
      for ( i = 0; i < N_gap; ++i )
      {
        if ( pre_N <= target_N )
        {
          setting_N = pre_N + 1;
        }
        else
        {
          setting_N = pre_N - 1;
        }
      }

      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: setting_N = %d\n");
      sub_4B58C(tmp1, 2048u, "setting_N = %d");
      log_to_file(tmp1, time_stamp);
      if ( !set_voltage_by_N(board_namea[0], which_chain, setting_N) )
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Set ADC voltage");
        lcd_show(2, "fail");
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Set adc voltage by N fail\n");
        strcpy(tmp1, "Set adc voltage by N fail");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }

    return 1;
  }

  return 0;
}
