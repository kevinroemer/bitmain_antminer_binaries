int __fastcall get_pll_index(int freq)
{
  int v1; // r4
  char freq_str[16]; // [sp+4h] [bp-10h] BYREF

  v1 = 0;
  sprintf(freq_str, "%d", freq);
  while ( memcmp(freq_pll_1385[v1].freq, freq_str, 4u) )
  {
    if ( ++v1 == 114 )
    {
      return -1;
    }
  }

  return v1;
}
