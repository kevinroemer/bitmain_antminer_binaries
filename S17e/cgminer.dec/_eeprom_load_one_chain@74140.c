int __cdecl eeprom_load_one_chain(int chain, eeprom_layout_t *eeprom_buf)
{
  uint8_t chaina; // [sp+4h] [bp-108h]
  eeprom_layout_t eeprom_buf_tmp; // [sp+8h] [bp-104h] BYREF

  chaina = chain;
  memset(&eeprom_buf_tmp, 0, sizeof(eeprom_buf_tmp));
  if ( eeprom_read_iic_bytes(chaina, 0, 256, (uint8_t *)&eeprom_buf_tmp) )
  {
    return -1;
  }

  if ( !eeprom_is_fixture_crc_pass(&eeprom_buf_tmp) || !eeprom_is_fixture_header_pass(&eeprom_buf_tmp) )
  {
    return -1;
  }

  if ( eeprom_is_cgminer_crc_pass(&eeprom_buf_tmp) && !eeprom_is_cgminer_header_pass(&eeprom_buf_tmp) )
  {
    return -1;
  }

  memcpy(eeprom_buf, &eeprom_buf_tmp, sizeof(eeprom_layout_t));
  return 0;
}
