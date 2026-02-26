int check_chain()
{
  int result; // r0
  FILE *v1; // [sp+Ch] [bp+4h]
  FILE *v2; // [sp+10h] [bp+8h]
  FILE *stream; // [sp+14h] [bp+Ch]
  int v4; // [sp+18h] [bp+10h]
  int i; // [sp+1Ch] [bp+14h]

  dword_163B948 = 0;
  result = get_hash_on_plug();
  v4 = result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: get PLUG ON=0x%08x\n", "driver-bitmain.c", 1877, v4);
    }

    result = fclose(stream);
  }

  if ( v4 >= 0 )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( ((v4 >> i) & 1) != 0 )
      {
        *((_DWORD *)&cgpu + i + 640568) = 1;
        ++dword_163B948;
        if ( (unsigned int)log_level > 3 )
        {
          v1 = fopen(log_file, "a+");
          if ( v1 )
          {
            fprintf(v1, "%s:%d: Find hashboard on Chain[%d]\n", "driver-bitmain.c", 1947, i);
          }

          result = fclose(v1);
        }
      }
      else
      {
        *((_DWORD *)&cgpu + i + 640568) = 0;
      }
    }
  }

  else if ( (unsigned int)log_level > 3 )
  {
    v2 = fopen(log_file, "a+");
    if ( v2 )
    {
      fprintf(v2, "%s:%d: %s: get_hash_on_plug functions error\n", "driver-bitmain.c", 1881, "check_chain");
    }

    return fclose(v2);
  }

  return result;
}
