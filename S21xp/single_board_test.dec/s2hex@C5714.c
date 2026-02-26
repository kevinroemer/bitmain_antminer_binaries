int __cdecl s2hex(unsigned __int8 *dst, const char *src, int inlen)
{
  int p; // [sp+14h] [bp+14h]
  int len; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]

  if ( src && inlen > 0 && dst )
  {
    len = inlen / 2;
    p = inlen % 2;
    for ( i = 0; i < len; ++i )
    {
      dst[i] = twoc2hex_0(src[2 * i], src[2 * i + 1]);
    }

    if ( p )
    {
      dst[i] = twoc2hex_0(src[2 * i], 0);
    }

    return p + len;
  }
  else
  {
    printf("s2hex para error dst(%p), src(%p), inlen(%d)\n", dst, src, inlen);
    return -1;
  }
}
