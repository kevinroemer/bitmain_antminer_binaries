bool __cdecl eeprom_update_crc(uint8_t chain)
{
  uint16_t crc; // [sp+Ah] [bp+Ah] BYREF
  uint8_t *buf; // [sp+Ch] [bp+Ch]

  buf = (uint8_t *)malloc(254u);
  if ( buf )
  {
    pthread_mutex_lock(&iic_mutex);
    eeprom_read_bytes(0, buf, chain, 254u);
    crc = CRC16(buf, 254u);
    eeprom_write_bytes(254u, (uint8_t *)&crc, chain, 2u);
    usleep(10000u);
    pthread_mutex_unlock(&iic_mutex);
    if ( buf )
    {
      free(buf);
    }

    return 1;
  }
  else
  {
    perror("error: allocate memory failed\n");
    return 0;
  }
}
