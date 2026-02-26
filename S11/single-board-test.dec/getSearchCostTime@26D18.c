int getSearchCostTime()
{
  int v0; // r4
  int *v1; // r0
  char *v2; // r0
  struct sysinfo v4; // [sp+8h] [bp+0h] BYREF
  FILE *v5; // [sp+48h] [bp+40h]
  FILE *stream; // [sp+4Ch] [bp+44h]

  if ( sysinfo(&v4) )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        v0 = *_errno_location();
        v1 = _errno_location();
        v2 = strerror(*v1);
        fprintf(stream, "%s:%d: Failed to get sysinfo, errno:%u, reason:%s\n", "main.c", 286, v0, v2);
      }

      fclose(stream);
    }

    search_end_time = time(nullptr);
  }
  else
  {
    search_end_time = v4.uptime;
    if ( (unsigned int)log_level > 3 )
    {
      v5 = fopen(log_file, "a+");
      if ( v5 )
      {
        fprintf(v5, "%s:%d: get search_end_time=%d \n", "main.c", 295, search_start_time);
      }

      fclose(v5);
    }
  }

  return search_end_time - search_start_time;
}
