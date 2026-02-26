int __fastcall get_index_by_freq(int a1)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 100; ++i )
  {
    if ( freq_pll[4 * i] == a1 )
    {
      return i;
    }
  }

  return -1;
}
