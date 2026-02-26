void __cdecl start_new_log(char *test_type, char *sn, char *miner_type, char *board_name)
{
  sub_4B294(&file_mutex);
  if ( g_log_file )
  {
    sub_4B27C(g_log_file);
    fclose(g_log_file);
    g_log_file = nullptr;
  }

  pthread_mutex_unlock(&file_mutex);
  sub_4B294(&upload_mutex);
  memset(g_cur_log_path, 0, sizeof(g_cur_log_path));
  create_new_log_file(test_type, sn, miner_type, board_name);
  pthread_mutex_unlock(&upload_mutex);
  sub_4B2F0(&upload_cond);
}
