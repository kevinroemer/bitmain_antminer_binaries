void __cdecl power_off_hash_board(int chain)
{
  int i; // [sp+Ch] [bp-8h]

  if ( chain == All_Chain )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( dev->chain_exist[i] )
      {
        hashboard_power_off(i);
      }
    }
  }
  else
  {
    hashboard_power_off(chain);
  }

  sleep(3u);
}
