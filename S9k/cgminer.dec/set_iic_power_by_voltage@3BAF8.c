bool __cdecl set_iic_power_by_voltage(double target_vol, power_info_t *power)
{
  double v2; // d0
  power_info_t *powera; // [sp+14h] [bp+4h]
  FILE *pFile; // [sp+20h] [bp+10h]
  uint8_t iic_vol_data; // [sp+27h] [bp+17h]

  powera = (power_info_t *)LODWORD(target_vol);
  *(_BYTE *)LODWORD(target_vol) = 1;
  iic_vol_data = get_power_iic_value_from_voltage(target_vol);
  power_set_voltage(powera, iic_vol_data);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: now setting voltage to : %f \n", "power.c", 689, "set_iic_power_by_voltage", v2);
    }

    fclose(pFile);
  }

  usleep(300000u);
  powera->current_voltage = v2;
  powera->current_iic_data = iic_vol_data;
  return 1;
}
