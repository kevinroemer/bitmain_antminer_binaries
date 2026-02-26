int __cdecl pt1_crc(eeprom_v1 *eeprom, uint16_t *start_pos, uint16_t *len, uint8_t *crc8)
{
  int version; // r3

  version = eeprom->data.version;
  if ( version == 1 )
  {
    *start_pos = 0;
    *len = 80;

LABEL_xA98:
    *crc8 = cal_crc8(&eeprom->data.format_v2.pt1.pt1_data + *start_pos, *len - 1);
    return 0;
  }

  if ( version == 2 )
  {
    *start_pos = 0;
    *len = 1;
    goto LABEL_xA98;
  }

  return -1;
}
