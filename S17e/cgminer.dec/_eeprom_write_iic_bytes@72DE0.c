int __cdecl eeprom_write_iic_bytes(uint8_t chain, int reg_addr_start, int reg_count, uint8_t *buf)
{
  char reg_addr_starta; // [sp+10h] [bp-14h]
  FILE *pFile; // [sp+18h] [bp-Ch]
  int i; // [sp+1Ch] [bp-8h]

  reg_addr_starta = reg_addr_start;
  if ( reg_addr_start + reg_count <= 256 )
  {
    pthread_mutex_lock(&iic_mutex);
    for ( i = 0; i < reg_count; ++i )
    {
      eeprom_write_iic(chain, reg_addr_starta + i, buf[i]);
    }

    sleep(1u);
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
        fprintf(pFile, "%s:%d:%s: Over EEPROM size.\n", "eeprom.c", 63, "_eeprom_write_iic_bytes");
      }

      fclose(pFile);
    }

    return -1;
  }
}
