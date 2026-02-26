void hash_board_power_on_with_reset()
{
  int chain; // [sp+4h] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      set_reset_hashboard(chain, 1);
      sleep(3u);
      hashboard_power_on(chain);
      sleep(2u);
      set_reset_hashboard(chain, 0);
      sleep(3u);
    }
  }
}
