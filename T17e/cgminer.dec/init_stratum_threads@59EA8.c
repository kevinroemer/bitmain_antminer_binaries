void __cdecl init_stratum_threads(pool *pool)
{
  char tmp42[2048]; // [sp+8h] [bp-804h] BYREF

  have_longpoll = 1;
  if ( pthread_create(&pool->stratum_sthread, nullptr, (void *(*)(void *))stratum_sthread, pool) )
  {
    strcpy(tmp42, "Failed to create stratum sthread");
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_create(&pool->stratum_rthread, nullptr, (void *(*)(void *))stratum_rthread, pool) )
  {
    strcpy(tmp42, "Failed to create stratum rthread");
    applog(3, tmp42, 1);
    quit(1);
  }
}
