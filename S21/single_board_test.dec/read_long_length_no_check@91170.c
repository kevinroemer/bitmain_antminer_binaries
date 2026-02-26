size_t __cdecl read_long_length_no_check(const BYTE **pp)
{
  size_t b; // [sp+8h] [bp+8h]
  size_t l; // [sp+Ch] [bp+Ch]

  l = 0;
  do
  {
    b = *(*pp)++;
    l += b;
  }
  while ( b == 255 );

  return l;
}
