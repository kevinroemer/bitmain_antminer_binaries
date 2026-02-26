bool __cdecl eeprom_get_chip_minor_type(uint8_t chain, CHIP_MINOR_TYPE *type)
{
  chip_info_t chip_info; // [sp+8h] [bp+8h] BYREF
  uint8_t *p; // [sp+Ch] [bp+Ch]

  memset(&chip_info, 0, sizeof(chip_info));
  p = (uint8_t *)&chip_info;
  if ( !is_eeprom_chain_load_succeeded(chain) )
  {
    return 0;
  }

  *p = array_read_one_byte(248u, chain);
  *type = (*(unsigned __int8 *)&chip_info >> 3) & 7;
  return 1;
}
