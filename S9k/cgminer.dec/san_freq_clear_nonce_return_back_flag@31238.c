void __cdecl san_freq_clear_nonce_return_back_flag(int chain)
{
  SCAN_FREQ_WORK *works; // [sp+10h] [bp+10h]
  int n; // [sp+14h] [bp+14h]
  int j; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]

  for ( i = 0; i < scanfreq_info.AsicNum; ++i )
  {
    works = scanfreq_info.works[i];
    for ( n = 0; n < scanfreq_info.CoreNum; ++n )
    {
      for ( j = 0; j < scanfreq_info.AsicWorkCount / scanfreq_info.CoreNum; ++j )
      {
        works[j + n * (scanfreq_info.AsicWorkCount / scanfreq_info.CoreNum)].is_nonce_return_back[chain] = 0;
      }
    }
  }
}
