int clearInitLogFile()
{
  FILE *v0; // r0
  FILE *v1; // r0
  FILE *v2; // r0
  FILE *v3; // r0

  pthread_mutex_lock(&init_log_mutex);
  v0 = fopen("/tmp/freq", "w");
  if ( v0 )
  {
    fclose(v0);
  }

  if ( !opt_fixed_freq )
  {
    return j_pthread_mutex_unlock(&init_log_mutex);
  }

  v1 = fopen("/tmp/search", "w");
  if ( v1 )
  {
    fclose(v1);
  }

  v2 = fopen("/tmp/freq", "w");
  if ( v2 )
  {
    fclose(v2);
  }

  v3 = fopen("/tmp/lasttemp", "w");
  if ( !v3 )
  {
    return j_pthread_mutex_unlock(&init_log_mutex);
  }

  fclose(v3);
  return j_pthread_mutex_unlock(&init_log_mutex);
}
