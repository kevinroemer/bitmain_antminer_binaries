int __cdecl s2hex(unsigned __int8 *dst, const unsigned __int8 *src, int inlen)
{
  FILE *pFile; // [sp+24h] [bp+14h]
  int p; // [sp+2Ch] [bp+1Ch]
  int len; // [sp+30h] [bp+20h]
  int i; // [sp+34h] [bp+24h]

  if ( src && inlen > 0 && dst )
  {
    len = inlen / 2;
    p = inlen & 1;
    for ( i = 0; i < len; ++i )
    {
      dst[i] = twoc2hex(src[2 * i], src[2 * i + 1]);
    }

    if ( p )
    {
      dst[i] = twoc2hex(src[2 * i], 0);
    }

    return p + len;
  }
  else
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: s2hex para error dst(%p), src(%p), inlen(%d)\n",
          "driver-btm-soc.c",
          4871,
          "s2hex",
          dst,
          src,
          inlen);
      }

      fclose(pFile);
    }

    return -1;
  }
}
