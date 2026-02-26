int __cdecl eeprom_v1_sweep_store(eeprom_v1 *eeprom)
{
  uint16_t len; // [sp+Ah] [bp+Ah] BYREF
  uint16_t start_pos; // [sp+Ch] [bp+Ch] BYREF
  uint8_t crc8; // [sp+Fh] [bp+Fh] BYREF
  uint8_t buf[256]; // [sp+10h] [bp+10h] BYREF

  memset(buf, 0, sizeof(buf));
  crc8 = 0;
  start_pos = 0;
  len = 0;
  if ( sweep_crc(eeprom, &start_pos, &len, &crc8) )
  {
    return -1;
  }

  eeprom->data.board_name[len + 14 + start_pos] = crc8;
  if ( encrypt(eeprom, (uint8_t *)&eeprom->data.format_v1.pt1.board_sn[start_pos], len, buf) )
  {
    return -1;
  }

  if ( eeprom_write(eeprom->private.board_id, start_pos + 16, buf, len) )
  {
    return -1;
  }

  return 0;
}
