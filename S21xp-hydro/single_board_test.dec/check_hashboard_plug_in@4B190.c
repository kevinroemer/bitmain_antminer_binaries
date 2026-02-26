int check_hashboard_plug_in()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  bitmain_sys_capability_t info; // [sp+830h] [bp+830h] BYREF
  int i; // [sp+954h] [bp+954h]

  get_system_capability(&info);
  gHashBoard_plug_in = 0;
  for ( i = info.board_num - 1; i >= 0; --i )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1D2FBC, time_stamp);
    printf("%s: boardID %d\n", "check_hashboard_plug_in", info.board[i].board_id);
    snprintf(tmp1, 2048u, "boardID %d", info.board[i].board_id);
    log_to_file(tmp1, time_stamp);
    if ( info.board[i].board_id != 3 )
    {
      gChain = info.board[i].board_id;
      gHashBoard_plug_in = 1;
      return 0;
    }
  }

  return -1;
}
