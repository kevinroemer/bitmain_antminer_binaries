void __cdecl create_new_log_file(char *test_type, char *sn, char *miner_type, char *board_name)
{
  char file_path[128]; // [sp+28h] [bp+10h] BYREF
  char datetime[24]; // [sp+A8h] [bp+90h] BYREF
  int res; // [sp+C0h] [bp+A8h]
  mode_t old_mask; // [sp+C4h] [bp+ACh]

  if ( !g_log_file )
  {
    get_format_time(datetime);
    old_mask = 0;
    old_mask = umask(0);
    res = mkdir(LOG_DIR, 511u);
    umask(old_mask);
    memset(file_path, 0, sizeof(file_path));
    snprintf(
      file_path,
      128u,
      "%s%s_%s_%s_%s_%s_%s",
      LOG_DIR,
      LOG_PREFIX_LOCAL,
      test_type,
      miner_type,
      board_name,
      sn,
      datetime);
    if ( get_test_type(file_path) )
    {
      clear_unupload_logs();
      g_log_file = fopen(file_path, "a+");
      strcpy(g_cur_log_path, file_path);
    }
  }
}
