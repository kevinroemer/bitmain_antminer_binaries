// local variable allocation has failed, the output may be wrong!
bool __cdecl set_iic_power_to_highest_voltage_by_chain(int8_t chain)
{
  power_info_t *v2; // r2
  double v3; // r0
  FILE *pFile; // [sp+18h] [bp+8h]
  FILE *pFile_0; // [sp+1Ch] [bp+Ch]
  double target_vol; // [sp+20h] [bp+10h]

  if ( dev->chain_exist[chain] )
  {
    v2 = power_info;
    target_vol = power_info[chain].highest_voltage;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: chain[%d] setting to hightest voltage: %0.2f ...\n",
          "power.c",
          763,
          "set_iic_power_to_highest_voltage_by_chain",
          chain,
          target_vol);
      }

      fclose(pFile_0);
    }

    LODWORD(v3) = &power_info[chain];
    if ( !set_iic_power_by_voltage(v3, v2) )
    {
      freq_scan_error_code_set(12, 0);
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
          758,
          "set_iic_power_to_highest_voltage_by_chain",
          chain);
      }

      fclose(pFile);
    }

    return 0;
  }
}
