int __cdecl s2hex(unsigned __int8 *dst, const unsigned __int8 *src, int inlen)
{
  char tmp42[2050]; // [sp+18h] [bp+10h] BYREF
  unsigned __int8 low; // [sp+81Ah] [bp+812h]
  unsigned __int8 high; // [sp+81Bh] [bp+813h]
  int p; // [sp+81Ch] [bp+814h]
  int len; // [sp+820h] [bp+818h]
  int i; // [sp+824h] [bp+81Ch]

  i = 0;
  len = 0;
  p = 0;
  if ( src && inlen > 0 && dst )
  {
    len = inlen / 2;
    p = inlen % 2;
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

    return len + p;
  }
  else
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "s2hex para error dst(%p), src(%p), inlen(%d)\n", dst, src, inlen);
      applog(7, tmp42, 0);
    }

    return -1;
  }
}
