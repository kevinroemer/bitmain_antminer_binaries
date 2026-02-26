void btm_check_open_again()
{
  int k; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  ++time_15332;
  if ( first_time == 1 )
  {
    if ( time_15332 <= 17 )
    {
      return;
    }

    first_time = 0;
  }

  if ( time_15332 > 2 )
  {
    time_15332 = 0;
    for ( k = 0; k <= 15; ++k )
    {
      if ( dev->chain_exist[k] == 1 )
      {
        for ( i = 0; i <= 107; ++i )
        {
          for ( j = 0; j <= 207; ++j )
          {
            if ( !asic_core_nonce_num_chain[k][i][j] )
            {
              btm_reopen_core_again(i, j, k);
            }
          }
        }
      }
    }
  }
}
