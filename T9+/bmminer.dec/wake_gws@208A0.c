void wake_gws()
{
  const char *v0; // r2
  int v1; // r3
  const char *v2; // r2
  int v3; // r3

  if ( pthread_mutex_lock(stgd_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___13764, (const char *)5268, v0, v1);
  }

  pthread_cond_signal(&gws_cond);
  if ( pthread_mutex_unlock(stgd_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13764, (const char *)5270, v2, v3);
  }

  selective_yield();
}
