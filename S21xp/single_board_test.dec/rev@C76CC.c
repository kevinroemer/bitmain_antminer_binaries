void __cdecl rev(unsigned __int8 *s, size_t l)
{
  unsigned __int8 t; // [sp+Fh] [bp+Fh]
  size_t j; // [sp+10h] [bp+10h]
  size_t i; // [sp+14h] [bp+14h]

  i = 0;
  for ( j = l - 1; i < j; --j )
  {
    t = s[i];
    s[i] = s[j];
    s[j] = t;
    ++i;
  }
}
