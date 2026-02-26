void __cdecl set_highest_voltage_by_chain(uint8_t chain, double highest_voltage)
{
  double v2; // d0
  FILE *pFile; // [sp+1Ch] [bp+14h]

  if ( dev->chain_exist[chain] == 1 )
  {
    power_info[chain].highest_voltage = v2;
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: error! chain[%d] does not exist!\n",
        "power.c",
        269,
        "set_highest_voltage_by_chain",
        chain);
    }

    fclose(pFile);
  }
}
