void restart_threads()
{
  pthread_t rthread[2]; // [sp+4h] [bp-8h] BYREF

  cgtime(&restart_tv_start);
  if ( pthread_create(rthread, nullptr, restart_thread_0, nullptr) )
  {
    restart_threads_0();
  }
}
