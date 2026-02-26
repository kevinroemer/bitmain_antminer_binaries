void start_upload_logs()
{
  pthread_t log_thread; // [sp+4h] [bp+4h] BYREF

  log_thread = 0;
  clear_cache_file();
  pthread_create(&log_thread, nullptr, (void *(*)(void *))upload_logs_func, nullptr);
}
