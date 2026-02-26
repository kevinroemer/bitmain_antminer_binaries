bool __cdecl slowly_set_iic_power_to_working_voltage_by_chain(uint8_t chain)
{
  double v2; // r2
  uint32_t ms_delay; // [sp+0h] [bp-10h]
  FILE *pFile; // [sp+18h] [bp+8h]
  FILE *pFile_0; // [sp+1Ch] [bp+Ch]
  double target_vol; // [sp+20h] [bp+10h]
  power_info_t *power; // [sp+2Ch] [bp+1Ch]

  if ( dev->chain_exist[chain] )
  {
    power = &power_info[chain];
    target_vol = power->working_voltage;
    sprintf(displayed_working_voltage, "%.2f", target_vol);
    HIDWORD(v2) = log_level;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: chain[%d] slowly setting to voltage: %0.2f ...\n",
          "power.c",
          978,
          "slowly_set_iic_power_to_working_voltage_by_chain",
          chain,
          target_vol);
      }

      fclose(pFile_0);
    }

    if ( !slowly_adapt_voltage(power, v2, ms_delay) )
    {
      freq_scan_error_code_set(12, 0);
      stop_mining("power set failed!\n");
      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: error! chain[%d] does not exist!\n",
          "power.c",
          970,
          "slowly_set_iic_power_to_working_voltage_by_chain",
          chain);
      }

      fclose(pFile);
    }

    return 0;
  }
}
