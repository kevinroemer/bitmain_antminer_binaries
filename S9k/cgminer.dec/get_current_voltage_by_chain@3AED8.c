double __cdecl get_current_voltage_by_chain(uint8_t chain)
{
  double current_voltage; // kr00_8
  double result; // r0
  uint8_t chaina; // [sp+Fh] [bp+7h]
  FILE *pFile; // [sp+14h] [bp+Ch]

  chaina = chain;
  if ( dev->chain_exist[chain] == 1 )
  {
    HIDWORD(result) = chain;
    current_voltage = power_info[chain].current_voltage;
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
        304,
        "get_current_voltage_by_chain",
        chaina);
    }

    *(_DWORD *)&chain = fclose(pFile);
  }

  LOBYTE(result) = chain;
  return result;
}
