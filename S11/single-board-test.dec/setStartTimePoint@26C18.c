int setStartTimePoint()
{
  int result; // r0
  int v1; // r4
  int *v2; // r0
  char *v3; // r0
  struct sysinfo v4; // [sp+8h] [bp+0h] BYREF
  FILE *v5; // [sp+48h] [bp+40h]
  FILE *stream; // [sp+4Ch] [bp+44h]

  result = sysinfo(&v4);
  if ( result )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        v1 = *_errno_location();
        v2 = _errno_location();
        v3 = strerror(*v2);
        fprintf(stream, "%s:%d: Failed to get sysinfo, errno:%u, reason:%s\n", "main.c", 266, v1, v3);
      }

      fclose(stream);
    }

    result = time(nullptr);
    search_start_time = result;
  }
  else
  {
    search_start_time = v4.uptime;
    if ( (unsigned int)log_level > 3 )
    {
      v5 = fopen(log_file, "a+");
      if ( v5 )
      {
        fprintf(v5, "%s:%d: get search_start_time=%d \n", "main.c", 275, search_start_time);
      }

      return fclose(v5);
    }
  }

  return result;
}
