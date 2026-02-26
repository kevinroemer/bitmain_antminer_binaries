void __cdecl set_higher_voltage_by_chain(uint8_t chain, double higher_voltage)
{
  double v2; // d0
  double higher_voltagea; // [sp+18h] [bp+0h]
  FILE *pFile_0; // [sp+2Ch] [bp+14h]
  FILE *pFile; // [sp+30h] [bp+18h]
  FILE *pFile_1; // [sp+34h] [bp+1Ch]

  higher_voltagea = v2;
  if ( dev->chain_exist[chain] == 1 )
  {
    if ( v2 > 10.8000002 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: warning!!!chain[%d] higher_voltage = %f,max_higher_voltage = %f\n",
            "power.c",
            248,
            "set_higher_voltage_by_chain",
            chain,
            v2,
            10.8000002);
        }

        fclose(pFile);
      }

      higher_voltagea = 10.8000002;
    }

    power_info[chain].higher_voltage = higher_voltagea;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: chain[%d] higher_voltage = %f\n",
          "power.c",
          253,
          "set_higher_voltage_by_chain",
          chain,
          power_info[chain].higher_voltage);
      }

      fclose(pFile_0);
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: error! chain[%d] does not exist!\n",
        "power.c",
        257,
        "set_higher_voltage_by_chain",
        chain);
    }

    fclose(pFile_1);
  }
}
