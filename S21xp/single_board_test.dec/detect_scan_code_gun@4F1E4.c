int32_t detect_scan_code_gun()
{
  bitmain_sys_capability_t sysinfo; // [sp+4h] [bp+4h] BYREF
  uint32_t chain_index; // [sp+128h] [bp+128h]
  uint32_t board_index; // [sp+12Ch] [bp+12Ch]

  board_index = 0;
  chain_index = 0;
  memset(&sysinfo, 0, sizeof(sysinfo));
  get_system_capability(&sysinfo);
  for ( board_index = 0; sysinfo.board_num > board_index; ++board_index )
  {
    for ( chain_index = 0; sysinfo.board[board_index].chain_num > chain_index; ++chain_index )
    {
      if ( sysinfo.board[board_index].chain[chain_index].chain_id == 3 )
      {
        return 0;
      }
    }
  }

  return -1;
}
