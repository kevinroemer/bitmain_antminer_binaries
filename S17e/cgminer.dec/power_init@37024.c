void power_init()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: power init ... \n", "power.c", 196, "power_init");
    }

    fclose(pFile);
  }

  power_info.is_voltage_stable = 0;
  power_info.current_voltage = 0.0;
  power_info.working_voltage = 18.2999992;
  power_info.higher_voltage = 0.0;
  power_info.highest_voltage = 20.0;
  power_info.current_iic_data = 0;
  power_check_protocal_type();
}
