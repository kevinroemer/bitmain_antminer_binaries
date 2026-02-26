void start_upload_logs()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  pthread_t log_thread; // [sp+804h] [bp+804h] BYREF

  log_thread = 0;
  clear_cache_file();
  pthread_create(&log_thread, nullptr, (void *(*)(void *))upload_logs_func, nullptr);
  snprintf(tmp42, 2048u, "log_thread:%lu\n", log_thread);
  applog(5, tmp42, 0);
}
