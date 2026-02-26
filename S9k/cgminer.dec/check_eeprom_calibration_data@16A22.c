void __cdecl check_eeprom_calibration_data(int chain)
{
  FILE *pFile; // [sp+10h] [bp+8h]
  FILE *pFile_0; // [sp+14h] [bp+Ch]

  if ( !is_eeprom_tempsensor_data_correct(chain) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: chain[%d] start calibrate ...\n",
          "temperature.c",
          734,
          "check_eeprom_calibration_data",
          chain);
      }

      fclose(pFile);
    }

    re_calibrate_sensor_offset(152u, chain);
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: chain[%d] no need to calibrate !\n",
        "temperature.c",
        739,
        "check_eeprom_calibration_data",
        chain);
    }

    fclose(pFile_0);
  }
}
