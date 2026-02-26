void scan_freq_stop_hash_board()
{
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      disable_pic_dac(i);
    }
  }
}
