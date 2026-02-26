uint8_t __cdecl get_power_iic_value_from_voltage(double voltage)
{
  double v1; // d0
  FILE *pFile; // [sp+18h] [bp+10h]
  uint8_t iic_index; // [sp+1Fh] [bp+17h]

  if ( is_T11() )
  {
    if ( g_minor_type == PKG_CE || g_minor_type == PKG_B_BGM )
    {
      iic_index = (unsigned int)((1943.4048 - v1 * 174.9552) / (v1 * 5.74 - 44.244));
    }
    else
    {
      iic_index = (unsigned int)((1899.7248 - v1 * 161.5872) / (v1 * 5.26 - 43.956));
    }

    if ( (iic_index & 128u) != 0 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: %d iic data is more than voltage max iic data 127\n",
            "power.c",
            609,
            "get_power_iic_value_from_voltage",
            iic_index);
        }

        fclose(pFile);
      }

      return 127;
    }
  }

  else if ( power_is_support_cmd_package() )
  {
    return (unsigned int)(1215.89444 - v1 * 59.931507);
  }
  else
  {
    return (unsigned int)(1718.45913 - v1 * 85.509875);
  }

  return iic_index;
}
