int __fastcall writeInitLogFile(const char *a1)
{
  FILE *v2; // r0
  FILE *v3; // r4
  size_t v4; // r0

  pthread_mutex_lock(&init_log_mutex);
  v2 = fopen("/tmp/freq", "a+");
  if ( v2 )
  {
    v3 = v2;
    v4 = strlen(a1);
    fwrite(a1, 1u, v4, v3);
    fclose(v3);
  }

  return j_pthread_mutex_unlock(&init_log_mutex);
}
