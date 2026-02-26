int eeprom_flush()
{
  FILE *pFile; // [sp+Ch] [bp-10h]
  int ret; // [sp+10h] [bp-Ch]
  int chain; // [sp+14h] [bp-8h]

  ret = 0;
  if ( !g_is_eeprom_loaded )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: Note: Can't flush EEPROM data without load.\n", "eeprom.c", 395, "eeprom_flush");
      }

      fclose(pFile);
    }

    return -1;
  }
  else
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        ret |= eeprom_flush_one_chain(chain, &g_eeprom_buf[chain]);
      }
    }

    return ret;
  }
}
