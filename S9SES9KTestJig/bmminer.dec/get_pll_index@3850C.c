int __cdecl get_pll_index(int freq)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 178 && freq_pll_1393_0[i].freq != freq; ++i )
  {
    ;
  }

  if ( i == 179 )
  {
    return -1;
  }

  return i;
}
