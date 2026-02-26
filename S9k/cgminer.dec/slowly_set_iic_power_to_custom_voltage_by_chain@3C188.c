bool __cdecl slowly_set_iic_power_to_custom_voltage_by_chain(uint8_t chain, double custom_voltage)
{
  double v2; // d0
  double v4; // r2
  uint32_t ms_delay; // [sp+0h] [bp-10h]
  FILE *pFile; // [sp+24h] [bp+14h]
  FILE *pFile_0; // [sp+28h] [bp+18h]

  if ( dev->chain_exist[chain] )
  {
    LODWORD(v4) = power_info;
    HIDWORD(v4) = log_level;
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
          935,
          "slowly_set_iic_power_to_custom_voltage_by_chain",
          chain,
          v2);
      }

      fclose(pFile_0);
    }

    if ( !slowly_adapt_voltage(&power_info[chain], v4, ms_delay) )
    {
      freq_scan_error_code_set(12, 0);
      disable_pic_dac(chain);
      dev->chain_exist[chain] = 0;
      --dev->chain_num;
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
          931,
          "slowly_set_iic_power_to_custom_voltage_by_chain",
          chain);
      }

      fclose(pFile);
    }

    return 0;
  }
}
