char *__cdecl bin2hex(const unsigned __int8 *p, size_t len)
{
  char *s; // [sp+8h] [bp+8h]
  ssize_t slen; // [sp+Ch] [bp+Ch]

  slen = 2 * len + 1;
  if ( (slen & 3) != 0 )
  {
    slen += 4 - slen % 4;
  }

  s = (char *)calloc(slen, 1u);
  _bin2hex(s, p, len);
  return s;
}
