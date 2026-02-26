bool __cdecl slowly_set_iic_power_to_custom_voltage(double custom_voltage)
{
  double v1; // r2
  double v2; // d0
  uint32_t ms_delay; // [sp+0h] [bp-10h]
  FILE *pFile; // [sp+1Ch] [bp+Ch]

  HIDWORD(v1) = log_level;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: slowly setting to voltage: %0.2f ...\n",
        "power.c",
        913,
        "slowly_set_iic_power_to_custom_voltage",
        v2);
    }

    fclose(pFile);
  }

  if ( slowly_adapt_voltage(power_info, v1, ms_delay) )
  {
    return 1;
  }

  freq_scan_error_code_set(12, 0);
  stop_mining("power set failed!\n");
  return 0;
}
