int eeprom_save()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile_1; // [sp+14h] [bp+Ch]
  uint8_t magic_num; // [sp+1Ah] [bp+12h]
  bool save_flag; // [sp+1Bh] [bp+13h]
  int j; // [sp+1Ch] [bp+14h]
  int i; // [sp+20h] [bp+18h]
  int try_time; // [sp+24h] [bp+1Ch]

  if ( !state_is_eeprom_all_chain_load_succeeded )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "Assert fail!! %s:%d: warning: eeprom data hasnot been loaded into dram \n!", "eeprom.c", 1271);
    }

    fclose(pFile);
    _assert_fail("0", "eeprom.c", 1271u, "eeprom_save");
  }

  for ( i = 0; ; ++i )
  {
    if ( i > 15 )
    {
      memset(eeprom_info, 0, sizeof(eeprom_info));
      for ( j = 0; j <= 15; ++j )
      {
        state_is_eeprom_chain_load_succeeded[j] = 0;
      }

      state_is_eeprom_all_chain_load_succeeded = 0;
      return 1;
    }

    if ( dev->chain_exist[i] )
    {
      try_time = 0;
      magic_num = array_read_one_byte(0, i);
      if ( magic_num != eeprom_target_eeprom_version() )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: Warning, eeprom magic:%d number is wrong!\n",
              "eeprom.c",
              1290,
              "eeprom_save",
              magic_num);
          }

          fclose(pFile_0);
        }

        eeprom_dump_for_debug();
        freq_scan_error_code_set(3, i);
        return 0;
      }

      do
      {
        save_flag = eeprom_write_full_length(i, eeprom_info[i]);
        ++try_time;
      }
      while ( try_time <= 3 && !save_flag );

      if ( !save_flag )
      {
        break;
      }
    }
  }

  eeprom_dump_for_debug();
  freq_scan_error_code_set(3, i);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: eeprom [%d] save fail! Please check the eeprom chip. \n",
        "eeprom.c",
        1306,
        "eeprom_save",
        i);
    }

    fclose(pFile_1);
  }

  return 0;
}
