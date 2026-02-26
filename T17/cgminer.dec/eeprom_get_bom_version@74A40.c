uint16_t __cdecl eeprom_get_bom_version(int chain)
{
  const char *v1; // r3
  FILE *pFile; // [sp+1Ch] [bp-8h]

  if ( dev->chain_exist[chain] && g_is_eeprom_loaded )
  {
    return g_eeprom_buf[chain].bom_version;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      if ( g_is_eeprom_loaded )
      {
        v1 = "true";
      }
      else
      {
        v1 = "false";
      }

      fprintf(
        pFile,
        "%s:%d:%s: Error: chain = %d, load_done = %s\n",
        "eeprom.c",
        438,
        "eeprom_get_bom_version",
        chain,
        v1);
    }

    fclose(pFile);
  }

  return -1;
}
