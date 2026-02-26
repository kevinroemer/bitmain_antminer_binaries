void init_capture_pattern()
{
  memset(g_noncemap, 0, sizeof(g_noncemap));
  memset(g_unique_nonce, 0, 7168u);
  memset(g_asic_unique_nonce, 0, 7168u);
  sub_4B3B0(&g_map_mutex, nullptr);
  fd_log0 = nullptr;
  fd_log = nullptr;
}
