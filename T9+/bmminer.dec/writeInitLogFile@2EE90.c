void __fastcall writeInitLogFile(char *logstr)
{
  FILE *v2; // r4
  size_t v3; // r0

  pthread_mutex_lock(&init_log_mutex);
  v2 = fopen("/tmp/freq", word_4DE5C);
  if ( v2 )
  {
    v3 = strlen(logstr);
    fwrite(logstr, 1u, v3, v2);
    fclose(v2);
  }

  j_pthread_mutex_unlock(&init_log_mutex);
}
