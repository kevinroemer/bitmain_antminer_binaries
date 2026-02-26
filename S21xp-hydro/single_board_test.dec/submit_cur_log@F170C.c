void submit_cur_log()
{
  char tmp42[2048]; // [sp+0h] [bp+0h] BYREF

  snprintf(tmp42, 2048u, "submit cur log:%s", g_cur_log_path);
  applog(5, tmp42, 0);
  pthread_mutex_lock(&file_mutex);
  if ( g_log_file )
  {
    fflush(g_log_file);
    fclose(g_log_file);
    g_log_file = nullptr;
  }

  pthread_mutex_unlock(&file_mutex);
  strcpy(tmp42, "upload mutex signal.\n");
  applog(5, tmp42, 0);
  pthread_mutex_lock(&upload_mutex);
  memset(g_cur_log_path, 0, sizeof(g_cur_log_path));
  pthread_mutex_unlock(&upload_mutex);
  pthread_cond_signal(&upload_cond);
  strcpy(tmp42, "upload mutex signal over\n");
  applog(5, tmp42, 0);
}
