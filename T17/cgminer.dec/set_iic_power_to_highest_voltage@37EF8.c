int __fastcall set_iic_power_to_highest_voltage(double a1)
{
  power_info_t *highest_voltage_low; // r2
  FILE *pFile; // [sp+14h] [bp-18h]
  double target_vol; // [sp+18h] [bp-14h]

  highest_voltage_low = (power_info_t *)LODWORD(power_info.highest_voltage);
  target_vol = power_info.highest_voltage;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: setting to voltage: %0.2f ...\n",
        "power.c",
        591,
        "set_iic_power_to_highest_voltage",
        target_vol);
    }

    fclose(pFile);
  }

  LODWORD(a1) = &power_info;
  if ( !set_iic_power_by_voltage(a1, highest_voltage_low) )
  {
    stop_mining("power set failed!\n");
  }

  return 1;
}
