int slowly_set_iic_power_to_working_voltage()
{
  double v0; // r0
  uint32_t v1; // r2
  FILE *pFile; // [sp+14h] [bp-18h]
  double target_vol; // [sp+18h] [bp-14h]

  target_vol = power_info.working_voltage;
  sprintf(displayed_working_voltage, "%.2f", power_info.working_voltage);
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
        744,
        "slowly_set_iic_power_to_working_voltage",
        target_vol);
    }

    fclose(pFile);
  }

  LODWORD(v0) = 0;
  if ( !slowly_adapt_voltage(v0, v1) )
  {
    stop_mining("power set failed!\n");
  }

  return 1;
}
