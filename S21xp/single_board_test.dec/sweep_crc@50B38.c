int __cdecl sweep_crc(eeprom_v1 *eeprom, uint16_t *start_pos, uint16_t *len, uint8_t *crc8)
{
  int version; // r3

  version = eeprom->data.version;
  if ( version == 1 )
  {
    *start_pos = 96;
    *len = 144;

LABEL_xB78:
    *crc8 = cal_crc8(&eeprom->data.format_v2.pt1.pt1_data + *start_pos, *len - 1);
    return 0;
  }

  if ( version == 2 )
  {
    *start_pos = 2;
    *len = 1;
    goto LABEL_xB78;
  }

  return -1;
}
