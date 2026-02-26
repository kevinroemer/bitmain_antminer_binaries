bool __cdecl eeprom_v1_is_board_name_available(eeprom_v1 *eeprom)
{
  return eeprom->data.board_name[0] != 0;
}
