void clear_unupload_logs()
{
  char full_name[128]; // [sp+8h] [bp+0h] BYREF
  char logs[400][128]; // [sp+88h] [bp+80h] BYREF
  int i; // [sp+C888h] [bp+C880h]
  int log_cnt; // [sp+C88Ch] [bp+C884h]

  memset(logs, 0, sizeof(logs));
  log_cnt = refresh_log_list(logs, LOG_PREFIX_LOCAL);
  if ( log_cnt > 200 )
  {
    for ( i = log_cnt - 1; i > 199; --i )
    {
      snprintf(full_name, 128u, "%s%s", LOG_DIR, logs[i]);
      remove(full_name);
      unlink(full_name);
      --log_cnt;
    }
  }
}
