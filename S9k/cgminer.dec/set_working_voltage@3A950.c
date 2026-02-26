void __cdecl set_working_voltage(double working_voltage)
{
  double v1; // d0
  FILE *pFile; // [sp+1Ch] [bp+Ch]

  power_info[0].working_voltage = v1;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: working_voltage = %f\n",
        "power.c",
        219,
        "set_working_voltage",
        power_info[0].working_voltage);
    }

    fclose(pFile);
  }
}
