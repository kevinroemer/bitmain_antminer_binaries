double __cdecl get_power_voltage_from_iic_value(uint8_t data)
{
  double result; // r0
  FILE *pFile; // [sp+1Ch] [bp-10h]
  double voltage; // [sp+20h] [bp-Ch]

  LODWORD(result) = power_is_support_cmd_package();
  if ( LODWORD(result) )
  {
    voltage = (765.411764 - (double)data) / 35.833333;
  }
  else
  {
    voltage = (1215.89444 - (double)data) / 59.9315068;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: iic_index for voltage[%d] = %f\n",
        "power.c",
        522,
        "get_power_voltage_from_iic_value",
        data,
        voltage);
    }

    LODWORD(result) = fclose(pFile);
  }

  return result;
}
