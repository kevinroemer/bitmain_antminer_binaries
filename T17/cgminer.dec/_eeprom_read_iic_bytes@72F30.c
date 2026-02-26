int __cdecl eeprom_read_iic_bytes(uint8_t chain, int reg_addr_start, int reg_count, uint8_t *buf)
{
  char reg_addr_starta; // [sp+10h] [bp-1Ch]
  FILE *pFile; // [sp+18h] [bp-14h]
  int i; // [sp+1Ch] [bp-10h]

  reg_addr_starta = reg_addr_start;
  if ( reg_addr_start + reg_count <= 256 )
  {
    pthread_mutex_lock(&iic_mutex);
    for ( i = 0; i < reg_count; ++i )
    {
      buf[i] = eeprom_read_iic(chain, reg_addr_starta + i);
    }

    pthread_mutex_unlock(&iic_mutex);
    return 0;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: Over EEPROM size.\n", "eeprom.c", 88, "_eeprom_read_iic_bytes");
      }

      fclose(pFile);
    }

    return -1;
  }
}
