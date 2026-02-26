void __cdecl pool_start_lp(pool *pool)
{
  char tmp42[2048]; // [sp+8h] [bp-804h] BYREF

  if ( !pool->lp_started )
  {
    pool->lp_started = 1;
    if ( pthread_create(&pool->longpoll_thread, nullptr, (void *(*)(void *))longpoll_thread, pool) )
    {
      strcpy(tmp42, "Failed to create pool longpoll thread");
      applog(3, tmp42, 1);
      quit(1);
    }
  }
}
