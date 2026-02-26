int __fastcall writeLogFile(const char *a1)
{
  size_t v1; // r0
  FILE *stream; // [sp+Ch] [bp+Ch]

  pthread_mutex_lock(&log_mutex);
  stream = fopen("/tmp/search", "a+");
  if ( stream )
  {
    v1 = strlen(a1);
    fwrite(a1, 1u, v1, stream);
    fclose(stream);
  }

  return pthread_mutex_unlock(&log_mutex);
}
