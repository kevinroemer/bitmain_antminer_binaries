int __cdecl paritition(char (*logs)[128], int left, int right)
{
  int lefta; // [sp+8h] [bp+8h]
  char pivot[128]; // [sp+10h] [bp+10h] BYREF

  lefta = left;
  strncpy(pivot, &(*logs)[128 * left], 128u);
  while ( lefta < right )
  {
    while ( lefta < right && strncmp(pivot, &(*logs)[128 * right], 128u) >= 0 )
    {
      --right;
    }

    if ( lefta << 7 != right << 7 )
    {
      strncpy(&(*logs)[128 * lefta], &(*logs)[128 * right], 128u);
    }

    while ( lefta < right && strncmp(pivot, &(*logs)[128 * lefta], 128u) <= 0 )
    {
      ++lefta;
    }

    if ( lefta << 7 != right << 7 )
    {
      strncpy(&(*logs)[128 * right], &(*logs)[128 * lefta], 128u);
    }
  }

  strncpy(&(*logs)[128 * lefta], pivot, 128u);
  return lefta;
}
