void *__cdecl __noreturn upload_logs_func(void *arg)
{
  bool v1; // r3
  char full_name[128]; // [sp+14h] [bp+Ch] BYREF
  char uploaded_name[128]; // [sp+94h] [bp+8Ch] BYREF
  char tmp42[2048]; // [sp+114h] [bp+10Ch] BYREF
  char logs[96][128]; // [sp+914h] [bp+90Ch] BYREF
  bool is_cur_log_file; // [sp+3917h] [bp+390Fh]
  int log_cnt; // [sp+3918h] [bp+3910h]
  int i; // [sp+391Ch] [bp+3914h]

  strcpy(tmp42, "upload_logs_func create...\n");
  applog(5, tmp42, 0);
  while ( 1 )
  {
    memset(logs, 0, sizeof(logs));
    log_cnt = refresh_log_list(logs, LOG_PREFIX_LOCAL);
    for ( i = log_cnt - 1; i >= 0; --i )
    {
      sub_4B58C(full_name, 128u, "%s%s");
      sub_4B504("mutex read.");
      sub_4B294(&upload_mutex);
      v1 = g_cur_log_path[0] && !sub_4B5A4(g_cur_log_path, full_name, 128u);
      is_cur_log_file = v1;
      pthread_mutex_unlock(&upload_mutex);
      sub_4B504("mutex read over.");
      if ( !is_cur_log_file && upload_logs(full_name) )
      {
        sub_4B58C(uploaded_name, 128u, "%s%s_%s");
        sub_4B58C(tmp42, 2048u, "renamefile, %s --> %s\n");
        applog(5, tmp42, 0);
        rename(full_name, uploaded_name);
        clear_uploaded_logs();
      }
    }

    sub_4B504("upload mutex wait signal.");
    sub_4B294(&upload_mutex);
    pthread_cond_wait(&upload_cond, &upload_mutex);
    pthread_mutex_unlock(&upload_mutex);
    sub_4B504("upload mutex wait over.");
  }
}
