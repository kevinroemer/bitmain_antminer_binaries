double __cdecl get_power_voltage_from_iic_value(uint8_t data)
{
  double result; // r0
  FILE *pFile; // [sp+1Ch] [bp+Ch]
  double voltage; // [sp+20h] [bp+10h]

  if ( is_T11() )
  {
    if ( (data & 128u) == 0 )
    {
      if ( g_minor_type == PKG_CE || g_minor_type == PKG_B_BGM )
      {
        voltage = ((double)data * 44.244 + 1943.4048) / ((double)data * 5.74 + 174.9552);
      }
      else
      {
        voltage = ((double)data * 43.956 + 1899.7248) / ((double)data * 5.26 + 161.5872);
      }
    }
    else
    {
      voltage = 0.0;
    }
  }

  else if ( power_is_support_cmd_package() )
  {
    voltage = (1215.89444 - (double)data) / 59.931507;
  }
  else
  {
    voltage = (1718.45913 - (double)data) / 85.509875;
  }

  LODWORD(result) = is_T11();
  if ( LOBYTE(result) != 1 && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: iic_index for voltage[%d] = %f\n",
        "power.c",
        676,
        "get_power_voltage_from_iic_value",
        data,
        voltage);
    }

    LODWORD(result) = fclose(pFile);
  }

  return result;
}
