void init_capture_pattern()
{
  memset(g_noncemap, 0, sizeof(g_noncemap));
  memset(g_unique_nonce, 0, 7168u);
  memset(g_asic_unique_nonce, 0, 7168u);
  pthread_mutex_init(&g_map_mutex, nullptr);
  fd_log0 = nullptr;
  fd_log = nullptr;
}
