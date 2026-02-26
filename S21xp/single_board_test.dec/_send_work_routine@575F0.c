void *__cdecl send_work_routine(void *args)
{
  pthread_t v1; // r0

  (*((void (__fastcall **)(int, void *))args + 135596))(g_rt.config->chain, args);
  v1 = pthread_self();
  pthread_detach(v1);
  return nullptr;
}
