void *__cdecl __noreturn upload_logs_func(void *arg)
{
  bool v1; // r3
  char full_name[128]; // [sp+14h] [bp+Ch] BYREF
  char uploaded_name[128]; // [sp+94h] [bp+8Ch] BYREF
  char logs[400][128]; // [sp+114h] [bp+10Ch] BYREF
  bool is_cur_log_file; // [sp+C917h] [bp+C90Fh]
  int log_cnt; // [sp+C918h] [bp+C910h]
  int i; // [sp+C91Ch] [bp+C914h]

  while ( 1 )
  {
    memset(logs, 0, sizeof(logs));
    log_cnt = refresh_log_list(logs, LOG_PREFIX_LOCAL);
    for ( i = log_cnt - 1; i >= 0; --i )
    {
      snprintf(full_name, 128u, "%s%s", LOG_DIR, logs[i]);
      pthread_mutex_lock(&upload_mutex);
      v1 = g_cur_log_path[0] && !strncmp(g_cur_log_path, full_name, 128u);
      is_cur_log_file = v1;
      pthread_mutex_unlock(&upload_mutex);
      if ( !is_cur_log_file && upload_logs(full_name) )
      {
        snprintf(uploaded_name, 128u, "%s%s_%s", LOG_DIR, LOG_PREFIX_UPLOADED, logs[i]);
        rename(full_name, uploaded_name);
        clear_uploaded_logs();
      }
    }

    pthread_mutex_lock(&upload_mutex);
    pthread_cond_wait(&upload_cond, &upload_mutex);
    pthread_mutex_unlock(&upload_mutex);
  }
}
