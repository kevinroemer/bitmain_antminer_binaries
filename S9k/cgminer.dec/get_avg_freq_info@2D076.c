void __cdecl get_avg_freq_info(char *infoStr)
{
  int retlen; // [sp+8h] [bp+8h]
  int chain; // [sp+Ch] [bp+Ch]

  retlen = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      retlen += sprintf(&infoStr[retlen], "%d ", scan_freq_average[chain]);
    }
  }
}
