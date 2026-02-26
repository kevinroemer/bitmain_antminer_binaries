void dump_nonce_info_all_core()
{
  signed int j; // [sp+0h] [bp-Ch]
  signed int i; // [sp+4h] [bp-8h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      for ( j = 0; j <= 47; ++j )
      {
        dump_nonce_info_one_asic(i, j);
      }
    }
  }
}
