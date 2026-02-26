uint8_t __cdecl power_set_voltage(power_info_t *power, uint8_t da_value)
{
  FILE *pFile; // [sp+14h] [bp+Ch]
  FILE *pFile_0; // [sp+18h] [bp+10h]

  if ( is_T11() )
  {
    if ( power->chain_num == 255 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: error! power info is not correct, please check!\n",
            "power.c",
            565,
            "power_set_voltage");
        }

        fclose(pFile);
      }

      return -1;
    }

    return set_pic_da_value(power->chain_num, da_value);
  }

  if ( power->chain_num == 255 )
  {
    if ( power_is_support_cmd_package() )
    {
      power_set_da_value(da_value);
      return 0;
    }

    return power_set_da_value_simple(da_value);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: error! power info is not correct, please check!\n",
        "power.c",
        576,
        "power_set_voltage");
    }

    fclose(pFile_0);
  }

  return -1;
}
