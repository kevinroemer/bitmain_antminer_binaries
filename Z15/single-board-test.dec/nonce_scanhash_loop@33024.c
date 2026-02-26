void *__cdecl __noreturn nonce_scanhash_loop(void *args)
{
  pthread_t send_id; // [sp+8h] [bp+8h] BYREF
  runtime_base_t *runtime; // [sp+Ch] [bp+Ch]

  runtime = (runtime_base_t *)args;
  while ( 1 )
  {
    if ( runtime->start_recv )
    {
      pthread_create(&send_id, nullptr, (void *(*)(void *))nonce_scanhash, args);
      pthread_join(send_id, nullptr);
      usleep(1000u);
    }
    else
    {
      pthread_testcancel();
      usleep(100000u);
    }
  }
}
