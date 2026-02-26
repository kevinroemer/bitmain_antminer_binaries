void clear_uploaded_logs()
{
  char full_name[128]; // [sp+8h] [bp+0h] BYREF
  char logs[200][128]; // [sp+88h] [bp+80h] BYREF
  int i; // [sp+6488h] [bp+6480h]
  int log_cnt; // [sp+648Ch] [bp+6484h]

  memset(logs, 0, sizeof(logs));
  log_cnt = refresh_log_list(logs, LOG_PREFIX_UPLOADED);
  if ( log_cnt > 100 )
  {
    for ( i = log_cnt - 1; i > 99; --i )
    {
      snprintf(full_name, 128u, "%s%s", LOG_DIR, logs[i]);
      remove(full_name);
      unlink(full_name);
      --log_cnt;
    }
  }
}
