unsigned __int8 *__cdecl ser_string(char *s, int *slen)
{
  unsigned __int8 *ret; // [sp+20h] [bp+18h]
  unsigned int len; // [sp+24h] [bp+1Ch]

  len = strlen(s);
  ret = (unsigned __int8 *)cgmalloc(len + 9, "util.c", "ser_string", 996);
  if ( len > 252 )
  {
    if ( len > 65535 )
    {
      *ret = -2;
      *(_DWORD *)(ret + 1) = HIBYTE(len) | ((len & 0xFF0000) >> 8) | ((len & 0xFF00) << 8) | (len << 24);
      cg_memcpy(ret + 5, s, len, "util.c", "ser_string", 1019);
      *slen = len + 5;
    }
    else
    {
      *ret = -3;
      *(_WORD *)(ret + 1) = ((_WORD)len << 8) | BYTE1(len);
      cg_memcpy(ret + 3, s, len, "util.c", "ser_string", 1009);
      *slen = len + 3;
    }
  }
  else
  {
    *ret = len;
    cg_memcpy(ret + 1, s, len, "util.c", "ser_string", 1000);
    *slen = len + 1;
  }

  return ret;
}
