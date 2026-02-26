void *__cdecl pic_heart_beat_func(void *arg)
{
  int i; // [sp+Ch] [bp-8h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      if ( pthread_create(&dev->heart_beat_id[i], nullptr, (void *(*)(void *))heart_beat_func_one_chain, (void *)i) )
      {
        perror("create pthread failed in pic_heart_beat_func");
      }
    }
  }

  return nullptr;
}
