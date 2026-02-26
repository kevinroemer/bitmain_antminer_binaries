bool __cdecl pf_check_specific_chain(int chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  bitmain_sys_capability_t info; // [sp+138h] [bp+138h] BYREF
  int i; // [sp+25Ch] [bp+25Ch]

  get_system_capability(&info);
  for ( i = info.board_num - 1; i >= 0; --i )
  {
    if ( info.board[i].board_id == chain )
    {
      return 1;
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : user input chain ID %d not connected\n", "pf_check_specific_chain", chain);
  snprintf(tmp1, 256u, "user input chain ID %d not connected", chain);
  log_to_file(tmp1, time_stamp);
  return 0;
}
