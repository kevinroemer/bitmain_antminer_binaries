void __cdecl sweep_set_current_chain(int chain_count)
{
  int count; // [sp+8h] [bp+8h]
  int chain; // [sp+Ch] [bp+Ch]

  count = 0;
  check_chain();
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( count != chain_count )
      {
        dev->chain_exist[chain] = 0;
      }

      ++count;
    }
  }

  dev->chain_num = 1;
}
