int bring_up_all_chain()
{
  int ret; // [sp+0h] [bp+0h]
  int chain; // [sp+4h] [bp+4h]

  ret = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      ret |= bring_up_chain(chain, 1);
    }
  }

  return ret;
}
