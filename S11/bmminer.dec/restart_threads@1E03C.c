int __fastcall restart_threads(int a1, int a2)
{
  int result; // r0
  pthread_t newthread[2]; // [sp+4h] [bp-8h] BYREF

  cgtime(&restart_tv_start, a2);
  result = pthread_create(newthread, nullptr, (void *(*)(void *))restart_thread, nullptr);
  if ( result )
  {
    restart_threads_part_59();
  }

  return result;
}
