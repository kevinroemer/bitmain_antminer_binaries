void init_working_voltage()
{
  double v0; // r0
  FILE *pFile; // [sp+14h] [bp+4h]

  LODWORD(v0) = is_fixed_mode();
  if ( LODWORD(v0) )
  {
    set_working_voltage(v0);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: set fixed voltage to %f\n",
          "driver-btm-soc.c",
          5641,
          "init_working_voltage",
          (double)config_parameter.voltage / 100.0);
      }

      fclose(pFile);
    }
  }
  else
  {
    get_working_voltage_from_eeprom();
  }
}
