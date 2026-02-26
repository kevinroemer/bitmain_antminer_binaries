void __cdecl decrease_voltage_at_high_temp(bool *high_chip_temp_flag)
{
  double v1; // d0
  double v2; // r2
  double v3; // r2
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile; // [sp+14h] [bp+Ch]
  uint8_t chain; // [sp+1Fh] [bp+17h]
  uint8_t chaina; // [sp+1Fh] [bp+17h]
  uint8_t chainb; // [sp+1Fh] [bp+17h]

  for ( chain = 0; chain <= 15u; ++chain )
  {
    if ( dev->chain_exist[chain] && g_minor_type[chain] != PKG_B_BGM )
    {
      return;
    }
  }

  if ( dev->fan_pwm == 100 && last_testpatten_highest_chip_temp > 92 && !working_volt_decreased_flag_15559 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: decrease volt for max chip temp is %d\n",
          "driver-btm-soc.c",
          3551,
          "decrease_voltage_at_high_temp",
          last_testpatten_highest_chip_temp);
      }

      fclose(pFile);
    }

    for ( chaina = 0; chaina <= 15u; ++chaina )
    {
      if ( dev->chain_exist[chaina] )
      {
        get_working_voltage_by_chain(chaina);
        HIDWORD(v2) = chaina;
        v1 = v1 - 0.2;
        set_working_voltage_by_chain(chaina, v2);
      }
    }

    slowly_set_iic_power_voltage_t11(1);
    working_volt_decreased_flag_15559 = 1;
  }

  else if ( last_testpatten_highest_chip_temp <= 86 && working_volt_decreased_flag_15559 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: increase volt for max chip temp is %d\n",
          "driver-btm-soc.c",
          3563,
          "decrease_voltage_at_high_temp",
          last_testpatten_highest_chip_temp);
      }

      fclose(pFile_0);
    }

    for ( chainb = 0; chainb <= 15u; ++chainb )
    {
      if ( dev->chain_exist[chainb] )
      {
        get_working_voltage_by_chain(chainb);
        HIDWORD(v3) = chainb;
        v1 = v1 + 0.2;
        set_working_voltage_by_chain(chainb, v3);
      }
    }

    slowly_set_iic_power_voltage_t11(1);
    working_volt_decreased_flag_15559 = 0;
  }

  *high_chip_temp_flag = working_volt_decreased_flag_15559;
}
