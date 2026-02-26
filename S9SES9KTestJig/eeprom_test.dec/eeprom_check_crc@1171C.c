bool __cdecl eeprom_check_crc(uint8_t chain)
{
  uint16_t _crc_; // [sp+8h] [bp+8h] BYREF
  uint16_t crc; // [sp+Ah] [bp+Ah]
  uint8_t *buf; // [sp+Ch] [bp+Ch]

  buf = (uint8_t *)malloc(254u);
  if ( buf )
  {
    pthread_mutex_lock(&iic_mutex);
    eeprom_read_bytes(0, buf, chain, 254u);
    crc = CRC16(buf, 254u);
    eeprom_read_bytes(254u, (uint8_t *)&_crc_, chain, 2u);
    usleep(10000u);
    pthread_mutex_unlock(&iic_mutex);
    if ( buf )
    {
      free(buf);
    }

    return crc == _crc_;
  }
  else
  {
    perror("error: allocate memory failed\n");
    return 0;
  }
}
