void clear_uploaded_logs()
{
  char full_name[128]; // [sp+8h] [bp+0h] BYREF
  char tmp42[2048]; // [sp+88h] [bp+80h] BYREF
  char logs[48][128]; // [sp+888h] [bp+880h] BYREF
  int i; // [sp+2088h] [bp+2080h]
  int log_cnt; // [sp+208Ch] [bp+2084h]

  memset(logs, 0, sizeof(logs));
  log_cnt = refresh_log_list(logs, LOG_PREFIX_UPLOADED);
  if ( log_cnt > 24 )
  {
    for ( i = log_cnt - 1; i > 23; --i )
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
