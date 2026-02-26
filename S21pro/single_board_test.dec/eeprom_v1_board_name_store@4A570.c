int __cdecl eeprom_v1_board_name_store(eeprom_v1 *eeprom)
{
  if ( eeprom_write(eeprom->private.board_id, 1u, (uint8_t *)eeprom->data.board_name, 15u) )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
