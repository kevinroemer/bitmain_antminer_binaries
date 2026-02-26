void init_dev_frequency()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  if ( is_fixed_freq_mode() && (*((_BYTE *)&config_parameter + 4) & 8) != 0 )
  {
    dev->frequency = config_parameter.frequency;
    sprintf(dev->frequency_t, "%u", dev->frequency);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: fixd frequency is %d\n",
          "driver-btm-soc.c",
          6993,
          "init_dev_frequency",
          dev->frequency);
      }

      fclose(pFile);
    }
  }
  else
  {
    dev->frequency = 275;
  }
}
