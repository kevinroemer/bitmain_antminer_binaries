int eeprom_load()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  bool load_flaga; // [sp+13h] [bp+Bh]
  bool load_flag; // [sp+13h] [bp+Bh]
  int i; // [sp+14h] [bp+Ch]
  bool ret; // [sp+1Bh] [bp+13h]
  int try_time; // [sp+1Ch] [bp+14h]

  if ( state_is_eeprom_all_chain_load_succeeded )
  {
    return 1;
  }

  ret = 1;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      try_time = 0;
      do
      {
        load_flaga = eeprom_read(i, 0, eeprom_info[i], 256u);
        load_flag = (load_flaga & array_check_crc(i)) != 0;
        ++try_time;
      }
      while ( try_time <= 3 && !load_flag );

      if ( !load_flag )
      {
        freq_scan_error_code_set(3, i);
        eeprom_dump_for_debug();
        state_is_eeprom_chain_load_succeeded[i] = 0;
        dev->chain_exist[i] = 0;
        --dev->chain_num;
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: warning: in chain [%d], eeprom crc doesn't match with eeprom data. \n",
              "eeprom.c",
              1253,
              "eeprom_load",
              i);
          }

          fclose(pFile);
        }

        ret = 0;
      }
      else
      {
        state_is_eeprom_chain_load_succeeded[i] = 1;
      }
    }
    else
    {
      state_is_eeprom_chain_load_succeeded[i] = 0;
    }
  }

  memset(eeprom_dirty_flag, 0, sizeof(eeprom_dirty_flag));
  state_is_eeprom_all_chain_load_succeeded = 1;
  return ret;
}
