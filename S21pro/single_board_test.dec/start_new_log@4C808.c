void __cdecl start_new_log(char *test_type, char *sn, char *miner_type, char *board_name)
{
  pthread_mutex_lock(&file_mutex);
  if ( g_log_file )
  {
    fflush(g_log_file);
    fclose(g_log_file);
    g_log_file = nullptr;
  }

  pthread_mutex_unlock(&file_mutex);
  pthread_mutex_lock(&upload_mutex);
  memset(g_cur_log_path, 0, sizeof(g_cur_log_path));
  create_new_log_file(test_type, sn, miner_type, board_name);
  pthread_mutex_unlock(&upload_mutex);
  pthread_cond_signal(&upload_cond);
}
