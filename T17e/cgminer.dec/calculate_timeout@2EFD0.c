void calculate_timeout()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  if ( (*((_BYTE *)&config_parameter + 4) & 4) != 0 )
  {
    if ( config_parameter.timeout_data_integer || config_parameter.timeout_data_fractions )
    {
      dev->timeout = 1000 * config_parameter.timeout_data_integer + config_parameter.timeout_data_fractions;
    }
    else
    {
      dev->timeout = 90 * (dev->addrInterval * (16777216 / calculate_core_number(dev->corenum)) / dev->frequency) / 100;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "%s:%d:%s: dev->timeout = %d\n", "driver-btm-soc.c", 7062, "calculate_timeout", dev->timeout);
        }

        fclose(pFile);
      }
    }

    if ( dev->timeout >= 131072 )
    {
      dev->timeout = 131071;
    }
  }
}
