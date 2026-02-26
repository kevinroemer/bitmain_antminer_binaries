void restart_threads()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  pthread_t rthread; // [sp+804h] [bp+804h] BYREF

  cgtime(&restart_tv_start);
  if ( pthread_create(&rthread, nullptr, (void *(*)(void *))restart_thread_0, nullptr) )
  {
    strcpy(tmp42, "Failed to create restart thread");
    applog(3, tmp42, 1);
    quit(1);
  }
}
