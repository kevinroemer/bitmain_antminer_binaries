bool isChainEnough()
{
  int chainnum; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]

  chainnum = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      ++chainnum;
    }
  }

  return chainnum > 2;
}
