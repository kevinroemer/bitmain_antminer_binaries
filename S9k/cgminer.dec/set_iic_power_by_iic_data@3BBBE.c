bool __cdecl set_iic_power_by_iic_data(uint8_t target_data, power_info_t *power)
{
  double v2; // d0
  FILE *pFile; // [sp+1Ch] [bp+Ch]

  power->is_voltage_stable = 1;
  get_power_voltage_from_iic_value(target_data);
  power_set_voltage(power, target_data);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: now setting voltage to : %f \n",
        "power.c",
        710,
        "set_iic_power_by_iic_data",
        power->current_voltage);
    }

    fclose(pFile);
  }

  usleep(300000u);
  power->current_voltage = v2;
  power->current_iic_data = target_data;
  return 1;
}
