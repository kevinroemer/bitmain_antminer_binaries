void __cdecl clear_nonce_return_back_flag(int chain)
{
  SCAN_FREQ_WORK *works; // [sp+Ch] [bp+Ch]
  int n; // [sp+14h] [bp+14h]
  int j; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]

  for ( i = 0; scanfreq_info.AsicNum > i; ++i )
  {
    works = scanfreq_info.works[i];
    for ( n = 0; scanfreq_info.CoreNum > n; ++n )
    {
      for ( j = 0; scanfreq_info.AsicWorkCount / scanfreq_info.CoreNum > j; ++j )
      {
        works[n * (scanfreq_info.AsicWorkCount / scanfreq_info.CoreNum) + j].is_nonce_return_back[chain] = 0;
      }
    }
  }
}
