void __cdecl _bin2hex(char *s, const unsigned __int8 *p, size_t len)
{
  char *sb; // [sp+Ch] [bp+Ch]
  int i; // [sp+14h] [bp+14h]

  for ( i = 0; (int)len > i; ++i )
  {
    *s = hex_10013[p[i] >> 4];
    sb = s + 1;
    *sb = hex_10013[p[i] & 0xF];
    s = sb + 1;
  }

  *s = 0;
}
