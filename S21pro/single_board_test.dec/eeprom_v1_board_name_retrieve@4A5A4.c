int __cdecl eeprom_v1_board_name_retrieve(eeprom_v1 *eeprom)
{
  int v2; // r1
  int v3; // r2
  char v4; // r3
  char board_name[15]; // [sp+8h] [bp+8h] BYREF

  memset(board_name, 0, sizeof(board_name));
  if ( eeprom_read(eeprom->private.board_id, 1u, (uint8_t *)board_name, 15u) )
  {
    return -1;
  }

  v2 = *(_DWORD *)&board_name[4];
  v3 = *(_DWORD *)&board_name[8];
  *(_DWORD *)eeprom->data.board_name = *(_DWORD *)board_name;
  *(_DWORD *)&eeprom->data.board_name[4] = v2;
  *(_DWORD *)&eeprom->data.board_name[8] = v3;
  v4 = board_name[14];
  *(_WORD *)&eeprom->data.board_name[12] = *(_WORD *)&board_name[12];
  eeprom->data.board_name[14] = v4;
  return 0;
}
