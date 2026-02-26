int __cdecl s2hex_0(unsigned __int8 *dst, const unsigned __int8 *src, int inlen)
{
  char tmp42[258]; // [sp+18h] [bp+10h] BYREF
  unsigned __int8 low; // [sp+11Ah] [bp+112h]
  unsigned __int8 high; // [sp+11Bh] [bp+113h]
  int p; // [sp+11Ch] [bp+114h]
  int len; // [sp+120h] [bp+118h]
  int i; // [sp+124h] [bp+11Ch]

  i = 0;
  len = 0;
  p = 0;
  if ( src && inlen > 0 && dst )
  {
    len = inlen / 2;
    p = inlen & 1;
    for ( i = 0; i < len; ++i )
    {
      high = src[2 * i];
      low = src[2 * i + 1];
      dst[i] = twoc2hex(high, low);
    }

    if ( p )
    {
      dst[i] = twoc2hex(src[2 * i], 0);
    }

    return p + len;
  }
  else
  {
    snprintf(tmp42, 256u, "s2hex para 3 dst(%p), src(%p), inlen(%d)\n", dst, src, inlen);
    puts(tmp42);
    return -1;
  }
}
