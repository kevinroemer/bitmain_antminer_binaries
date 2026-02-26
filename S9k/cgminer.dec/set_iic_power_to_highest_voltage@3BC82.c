int __fastcall set_iic_power_to_highest_voltage(double a1, power_info_t *a2)
{
  FILE *pFile; // [sp+14h] [bp+4h]
  double target_vol; // [sp+18h] [bp+8h]

  target_vol = power_info[0].highest_voltage;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: setting to hightest voltage: %0.2f ...\n",
        "power.c",
        741,
        "set_iic_power_to_highest_voltage",
        target_vol);
    }

    fclose(pFile);
  }

  LODWORD(a1) = power_info;
  if ( set_iic_power_by_voltage(a1, a2) )
  {
    return 1;
  }

  freq_scan_error_code_set(12, 0);
  return 0;
}
