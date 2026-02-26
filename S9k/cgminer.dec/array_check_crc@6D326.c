bool __cdecl array_check_crc(uint8_t chain)
{
  uint16_t _crc_; // [sp+1Eh] [bp+Eh] BYREF
  FILE *pFile_0; // [sp+20h] [bp+10h]
  FILE *pFile; // [sp+24h] [bp+14h]
  uint16_t crc; // [sp+2Ah] [bp+1Ah]
  uint8_t *buf; // [sp+2Ch] [bp+1Ch]

  buf = eeprom_info[chain];
  _crc_ = 0;
  crc = CRC16(buf, 254u);
  array_read_bytes(254u, (uint8_t *)&_crc_, chain, 2u);
  if ( (unsigned __int16)(crc << 8) == (_crc_ & 0xFF00)
    && (unsigned __int16)(_crc_ << 8) == (crc & 0xFF00)
    && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: CAUTION: seems high/low bytes reversed\n", "eeprom.c", 287, "array_check_crc");
    }

    fclose(pFile);
  }

  if ( crc != _crc_ && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: chain [%d] CRC error: 0x%x != 0x%x\n",
        "eeprom.c",
        292,
        "array_check_crc",
        chain,
        crc,
        _crc_);
    }

    fclose(pFile_0);
  }

  return crc == _crc_;
}
