bool __cdecl is_chain_existed(uint8_t chain)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  if ( dev->chain_exist[chain] )
  {
    return 1;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: chain[%d] does not exist\n", "eeprom.c", 71, "is_chain_existed", chain);
    }

    fclose(pFile);
  }

  return 0;
}
