void power_init()
{
  double *p_current_voltage; // r2
  double *p_higher_voltage; // r2
  FILE *pFile; // [sp+8h] [bp+0h]
  int chain; // [sp+Ch] [bp+4h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: power init ... \n", "power.c", 183, "power_init");
    }

    fclose(pFile);
  }

  if ( is_T11() )
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        power_info[chain].is_voltage_stable = 0;
        p_current_voltage = &power_info[chain].current_voltage;
        *(_DWORD *)p_current_voltage = 0;
        *((_DWORD *)p_current_voltage + 1) = 0;
        power_info[chain].working_voltage = 9.80000019;
        p_higher_voltage = &power_info[chain].higher_voltage;
        *(_DWORD *)p_higher_voltage = 0;
        *((_DWORD *)p_higher_voltage + 1) = 0;
        power_info[chain].highest_voltage = 10.1999998;
        power_info[chain].current_iic_data = 0;
        power_info[chain].chain_num = chain;
        g_minor_type = g_minor_type[chain];
      }
    }
  }
  else
  {
    power_info[0].is_voltage_stable = 0;
    power_info[0].current_voltage = 0.0;
    power_info[0].working_voltage = 9.80000019;
    power_info[0].higher_voltage = 0.0;
    power_info[0].highest_voltage = 10.1999998;
    power_info[0].chain_num = -1;
  }

  if ( (unsigned __int8)is_T11() != 1 )
  {
    power_check_protocal_type();
    power_on();
  }
}
