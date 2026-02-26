bool __cdecl check_specific_chain(int chain)
{
  bitmain_sys_capability_t info; // [sp+8h] [bp+8h] BYREF
  int i; // [sp+12Ch] [bp+12Ch]

  get_system_capability(&info);
  for ( i = info.board_num - 1; i >= 0; --i )
  {
    if ( info.board[i].board_id != 3 && info.board[i].board_id == chain )
    {
      gChain = chain;
      gHashBoard_plug_in = 1;
      return 1;
    }
  }

  return 0;
}
