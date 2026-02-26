void __cdecl set_working_voltage_by_chain(uint8_t chain, double working_voltage)
{
  double v2; // d0
  FILE *pFile; // [sp+20h] [bp+10h]
  FILE *pFile_0; // [sp+24h] [bp+14h]

  if ( dev->chain_exist[chain] == 1 )
  {
    power_info[chain].working_voltage = v2;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: chain[%d] working_voltage = %f\n",
          "power.c",
          228,
          "set_working_voltage_by_chain",
          chain,
          power_info[chain].working_voltage);
      }

      fclose(pFile);
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: error! chain[%d] does not exist!\n",
        "power.c",
        232,
        "set_working_voltage_by_chain",
        chain);
    }

    fclose(pFile_0);
  }
}
