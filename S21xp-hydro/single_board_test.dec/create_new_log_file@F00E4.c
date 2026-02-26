void __cdecl create_new_log_file(char *test_type, char *sn, char *miner_type, char *board_name)
{
  int *v4; // r0
  char *v5; // r0
  char file_path[128]; // [sp+28h] [bp+10h] BYREF
  char tmp42[2048]; // [sp+A8h] [bp+90h] BYREF
  char datetime[24]; // [sp+8A8h] [bp+890h] BYREF
  int res; // [sp+8C0h] [bp+8A8h]
  mode_t old_mask; // [sp+8C4h] [bp+8ACh]

  if ( !g_log_file )
  {
    get_format_time(datetime);
    old_mask = 0;
    old_mask = umask(0);
    res = mkdir(LOG_DIR, 511u);
    umask(old_mask);
    if ( res )
    {
      v4 = _errno_location();
      v5 = strerror(*v4);
      snprintf(tmp42, 2048u, "ERR:%s", v5);
      applog(2, tmp42, 0);
    }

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
      snprintf(tmp42, 2048u, "new log_file:%s\n", file_path);
      applog(5, tmp42, 0);
      clear_unupload_logs();
      g_log_file = fopen(file_path, "a+");
      strcpy(g_cur_log_path, file_path);
    }
    else
    {
      strcpy(tmp42, "\nwarning:test type err,will not create test log file.\n\n");
      applog(5, tmp42, 0);
    }
  }
}
