int __cdecl eeprom_flush_one_chain(int chain, eeprom_layout_t *eeprom_buf)
{
  uint8_t chaina; // [sp+Ch] [bp-120h]
  eeprom_layout_t eeprom_buf_tmp; // [sp+10h] [bp-11Ch] BYREF
  FILE *pFile; // [sp+110h] [bp-1Ch]
  int flush_len; // [sp+114h] [bp-18h]
  int crc_len; // [sp+118h] [bp-14h]
  int start; // [sp+11Ch] [bp-10h]
  uint8_t *p_buf_tmp; // [sp+120h] [bp-Ch]
  uint8_t *p_buf; // [sp+124h] [bp-8h]

  chaina = chain;
  p_buf = (uint8_t *)eeprom_buf;
  p_buf_tmp = (uint8_t *)&eeprom_buf_tmp;
  start = 40;
  crc_len = 164;
  flush_len = 166;
  eeprom_buf->cgminer_header = 5015;
  eeprom_buf->crc_cgminer = CRC16(&p_buf[start], crc_len);
  if ( eeprom_write_iic_bytes(chaina, start, flush_len, &p_buf[start]) )
  {
    return -1;
  }

  memset(&eeprom_buf_tmp, 255, sizeof(eeprom_buf_tmp));
  if ( eeprom_read_iic_bytes(chaina, start, flush_len, &p_buf_tmp[start]) )
  {
    return -1;
  }

  if ( !memcmp(&p_buf[start], &p_buf_tmp[start], flush_len) )
  {
    return 0;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Read data is different of write data.\n", "eeprom.c", 322, "_eeprom_flush_one_chain");
    }

    fclose(pFile);
  }

  return -1;
}
