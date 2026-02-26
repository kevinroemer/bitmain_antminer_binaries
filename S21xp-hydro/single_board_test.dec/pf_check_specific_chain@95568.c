bool __cdecl pf_check_specific_chain(int chain)
{
  char tmp42[256]; // [sp+8h] [bp+8h] BYREF
  bitmain_sys_capability_t info; // [sp+108h] [bp+108h] BYREF
  int i; // [sp+22Ch] [bp+22Ch]

  get_system_capability(&info);
  for ( i = info.board_num - 1; i >= 0; --i )
  {
    if ( info.board[i].board_id == chain )
    {
      return 1;
    }
  }

  snprintf(tmp42, 256u, "user input chain ID %d not connected", chain);
  puts(tmp42);
  return 0;
}
