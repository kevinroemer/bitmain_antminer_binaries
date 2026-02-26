int __fastcall get_pll_index(int a1)
{
  size_t v1; // r0
  char s[12]; // [sp+8h] [bp+8h] BYREF
  unsigned int i; // [sp+14h] [bp+14h]

  sprintf(s, "%d", a1);
  for ( i = 0; i < 106; ++i )
  {
    v1 = strlen((&freq_pll_1385)[4 * i]);
    if ( !memcmp((&freq_pll_1385)[4 * i], s, v1) )
    {
      break;
    }
  }

  if ( i == 106 )
  {
    return -1;
  }

  return i;
}
