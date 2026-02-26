void __cdecl _bin2hex(char *s, const unsigned __int8 *p, size_t len)
{
  char *v3; // r2
  int i; // [sp+14h] [bp+14h]

  for ( i = 0; (int)len > i; ++i )
  {
    *s = hex_12946[p[i] >> 4];
    v3 = s + 1;
    s += 2;
    *v3 = hex_12946[p[i] & 0xF];
  }

  *s = 0;
}
