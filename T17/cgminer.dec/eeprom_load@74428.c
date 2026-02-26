void eeprom_load()
{
  FILE *pFile; // [sp+8h] [bp-14h]
  FILE *pFile_0; // [sp+Ch] [bp-10h]
  FILE *pFile_1; // [sp+10h] [bp-Ch]
  int chain; // [sp+14h] [bp-8h]

  if ( g_is_eeprom_loaded )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: EEPROM already loaded.\n", "eeprom.c", 341, "eeprom_load");
      }

      fclose(pFile);
    }
  }
  else
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        memset(&g_eeprom_buf[chain], 255, sizeof(eeprom_layout_t));
        memcpy(g_eeprom_buf[chain].hash_board_sn, "deadbeefdeadbeefdead", sizeof(g_eeprom_buf[chain].hash_board_sn));
        if ( eeprom_load_one_chain(chain, &g_eeprom_buf[chain]) )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_1 = fopen(log_file, "a+");
            if ( pFile_1 )
            {
              fprintf(
                pFile_1,
                "%s:%d:%s: Chain %d EEPROM data fail, power off the hash board.\n",
                "eeprom.c",
                362,
                "eeprom_load",
                chain);
            }

            fclose(pFile_1);
          }
        }

        else if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "%s:%d:%s: Chain %d EEPROM load success.\n", "eeprom.c", 358, "eeprom_load", chain);
          }

          fclose(pFile_0);
        }
      }
    }

    g_is_eeprom_loaded = 1;
  }
}
