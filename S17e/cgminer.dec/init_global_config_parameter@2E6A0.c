int __cdecl init_global_config_parameter(init_config config)
{
  FILE *pFile; // [sp+14h] [bp-10h]
  FILE *pFile_0; // [sp+18h] [bp-Ch]
  uint16_t crc; // [sp+1Eh] [bp-6h]

  config_parameter = config;
  if ( config.token_type == 81 )
  {
    crc = CRC16(&config_parameter.token_type, 30u);
    if ( crc == config_parameter.crc )
    {
      return 0;
    }
    else
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: config_parameter.crc = 0x%x, but we calculate it as 0x%x\n",
            "driver-btm-soc.c",
            6946,
            "init_global_config_parameter",
            config_parameter.crc,
            crc);
        }

        fclose(pFile_0);
      }

      return -2;
    }
  }
  else
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: config_parameter.token_type != 0x%x, it is 0x%x\n",
          "driver-btm-soc.c",
          6939,
          "init_global_config_parameter",
          81,
          config_parameter.token_type);
      }

      fclose(pFile);
    }

    return -1;
  }
}
