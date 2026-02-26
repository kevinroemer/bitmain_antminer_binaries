bool __cdecl is_eeprom_chain_load_succeeded(uint8_t chain)
{
  FILE *pFile; // [sp+10h] [bp+8h]
  FILE *pFile_0; // [sp+14h] [bp+Ch]

  if ( dev->chain_exist[chain] )
  {
    if ( !state_is_eeprom_all_chain_load_succeeded && !eeprom_load() )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: chain[%d]: data load from eeprom to dram fail\n",
            "eeprom.c",
            89,
            "is_eeprom_chain_load_succeeded",
            chain);
        }

        fclose(pFile_0);
      }

      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: chain[%d] does not exist\n", "eeprom.c", 81, "is_eeprom_chain_load_succeeded", chain);
      }

      fclose(pFile);
    }

    return 0;
  }
}
