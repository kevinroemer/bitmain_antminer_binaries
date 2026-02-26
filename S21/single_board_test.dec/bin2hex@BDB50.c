char *__cdecl bin2hex(const unsigned __int8 *p, size_t len)
{
  int v2; // r3
  char *s; // [sp+8h] [bp+8h]
  ssize_t slen; // [sp+Ch] [bp+Ch]

  slen = 2 * len + 1;
  if ( (slen & 3) != 0 )
  {
    v2 = slen & 3;
    if ( slen <= 0 )
    {
      v2 = -(-slen & 3);
    }

    slen += 4 - v2;
  }

  s = (char *)calloc(slen, 1u);
  _bin2hex(s, p, len);
  return s;
}
