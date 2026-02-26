int check_scan_code_gun()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  bitmain_sys_capability_t info; // [sp+134h] [bp+134h] BYREF

  get_system_capability(&info);
  if ( !info.board_num )
  {
    return 0;
  }

  gCode_gun_chain = info.board[info.board_num - 1].board_id;
  if ( gCode_gun_chain != 3 )
  {
    return 0;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : check_scan_code_gun succ\n", "check_scan_code_gun");
  strcpy(tmp1, "check_scan_code_gun succ");
  log_to_file(tmp1, time_stamp);
  return 1;
}
