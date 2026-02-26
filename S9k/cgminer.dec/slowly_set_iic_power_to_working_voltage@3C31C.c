int slowly_set_iic_power_to_working_voltage()
{
  double v0; // r2
  uint32_t ms_delay; // [sp+0h] [bp-10h]
  FILE *pFile; // [sp+14h] [bp+4h]
  double target_vol; // [sp+18h] [bp+8h]

  target_vol = power_info[0].working_voltage;
  sprintf(displayed_working_voltage, "%.2f", power_info[0].working_voltage);
  HIDWORD(v0) = log_level;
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
        954,
        "slowly_set_iic_power_to_working_voltage",
        target_vol);
    }

    fclose(pFile);
  }

  if ( slowly_adapt_voltage(power_info, v0, ms_delay) )
  {
    return 1;
  }

  freq_scan_error_code_set(12, 0);
  stop_mining("power set failed!\n");
  return 0;
}
