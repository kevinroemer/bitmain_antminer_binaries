void clear_unupload_logs()
{
  char full_name[128]; // [sp+8h] [bp+0h] BYREF
  char tmp42[2048]; // [sp+88h] [bp+80h] BYREF
  char logs[96][128]; // [sp+888h] [bp+880h] BYREF
  int i; // [sp+3888h] [bp+3880h]
  int log_cnt; // [sp+388Ch] [bp+3884h]

  memset(logs, 0, sizeof(logs));
  log_cnt = refresh_log_list(logs, LOG_PREFIX_LOCAL);
  if ( log_cnt > 48 )
  {
    for ( i = log_cnt - 1; i > 47; --i )
    {
      snprintf(full_name, 128u, "%s%s", LOG_DIR, logs[i]);
      remove(full_name);
      unlink(full_name);
      --log_cnt;
      snprintf(tmp42, 2048u, "remove file:%s\n", full_name);
      applog(5, tmp42, 0);
    }
  }
}
