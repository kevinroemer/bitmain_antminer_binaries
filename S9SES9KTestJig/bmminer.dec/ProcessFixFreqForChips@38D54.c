void ProcessFixFreqForChips()
{
  int fixed_totalRate; // [sp+0h] [bp+0h]
  int totalRate; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int ja; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]
  int ia; // [sp+Ch] [bp+Ch]

  totalRate = GetTotalRate();
  fixed_totalRate = 101 * ConvirtTotalRate(totalRate) / 100;
  if ( GetTotalRate() > fixed_totalRate )
  {
    do
    {
      for ( i = 0; i <= 15; ++i )
      {
        if ( dev->chain_exist[i] == 1 )
        {
          for ( j = 0; j <= 107; ++j )
          {
            last_record_freq[i][j] = last_freq[i][2 * j + 3];
          }
        }
      }
    }
    while ( (unsigned __int8)DownOneChipFreqOneStep() == 1 && GetTotalRate() > fixed_totalRate );

    for ( ia = 0; ia <= 15; ++ia )
    {
      if ( dev->chain_exist[ia] == 1 )
      {
        for ( ja = 0; ja <= 107; ++ja )
        {
          last_freq[ia][2 * ja + 3] = last_record_freq[ia][ja];
        }
      }
    }
  }
}
