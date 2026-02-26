void __fastcall inc_dev_status(int max_fan, int max_temp)
{
  const char *v4; // r2
  int v5; // r3
  const char *v6; // r2
  int v7; // r3

  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___13764.__align + 3), (const char *)8659, v4, v5);
  }

  g_max_fan = max_fan;
  g_max_temp = max_temp;
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___13764.__align + 3), (const char *)8662, v6, v7);
  }

  selective_yield();
}
