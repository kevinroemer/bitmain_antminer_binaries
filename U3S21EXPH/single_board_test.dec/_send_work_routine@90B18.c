void *__cdecl send_work_routine(void *args)
{
  pthread_t v1; // r0

  (*((void (__fastcall **)(int, void *))args + 87498))(g_rt.config->chain, args);
  v1 = sub_4B66C();
  sub_4B5BC(v1);
  return nullptr;
}
