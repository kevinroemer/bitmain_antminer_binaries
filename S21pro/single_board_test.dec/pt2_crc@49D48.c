int __cdecl pt2_crc(eeprom_v1 *eeprom, uint16_t *start_pos, uint16_t *len, uint8_t *crc8)
{
  int version; // r3

  version = eeprom->data.version;
  if ( version == 1 )
  {
    *start_pos = 80;
    *len = 16;

LABEL_xD88:
    *crc8 = cal_crc8((uint8_t *)&eeprom->data.format_v1.pt1.board_sn[*start_pos], *len - 1);
    return 0;
  }

  if ( version == 2 )
  {
    *start_pos = 1;
    *len = 1;
    goto LABEL_xD88;
  }

  return -1;
}
