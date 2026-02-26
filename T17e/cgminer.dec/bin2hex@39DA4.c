char *__cdecl bin2hex(const unsigned __int8 *p, size_t len)
{
  int v2; // r3
  char *s; // [sp+10h] [bp-Ch]
  ssize_t slen; // [sp+14h] [bp-8h]

  slen = 2 * len + 1;
  if ( ((2 * (_BYTE)len + 1) & 3) != 0 )
  {
    v2 = slen & 3;
    if ( slen <= 0 )
    {
      v2 = -(-slen & 3);
    }

    slen += 4 - v2;
  }

  s = (char *)cgcalloc(slen, 1u, "util.c", "bin2hex", 798);
  _bin2hex(s, p, len);
  return s;
}
