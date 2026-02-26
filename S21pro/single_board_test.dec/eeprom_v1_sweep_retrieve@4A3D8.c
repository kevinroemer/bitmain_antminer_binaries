int __cdecl eeprom_v1_sweep_retrieve(eeprom_v1 *eeprom)
{
  char v2; // r3
  uint16_t len; // [sp+Ah] [bp+Ah] BYREF
  uint16_t start_pos; // [sp+Ch] [bp+Ch] BYREF
  uint8_t crc8; // [sp+Fh] [bp+Fh] BYREF
  uint8_t buf[260]; // [sp+10h] [bp+10h] BYREF

  memset(buf, 0, 256u);
  crc8 = 0;
  start_pos = 0;
  len = 0;
  if ( sweep_crc(eeprom, &start_pos, &len, &crc8) )
  {
    return -1;
  }

  if ( eeprom_read(eeprom->private.board_id, start_pos + 16, buf, len) )
  {
    return -1;
  }

  if ( decrypt(eeprom, buf, len, (uint8_t *)&eeprom->data.format_v1.pt1.board_sn[start_pos]) )
  {
    return -1;
  }

  if ( sweep_crc(eeprom, &start_pos, &len, &crc8) )
  {
    return -1;
  }

  if ( (unsigned __int8)eeprom->data.board_name[len + 14 + start_pos] == crc8 )
  {
    v2 = 4;
  }
  else
  {
    v2 = 0;
  }

  eeprom->private.status |= v2;
  return 0;
}
