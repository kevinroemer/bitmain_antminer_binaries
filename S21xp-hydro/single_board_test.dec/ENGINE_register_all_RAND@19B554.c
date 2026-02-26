int ENGINE_register_all_RAND()
{
  int result; // r0
  _DWORD *i; // r4

  result = ENGINE_get_first();
  for ( i = (_DWORD *)result; result; i = (_DWORD *)result )
  {
    if ( i[7] )
    {
      engine_table_register(&rand_table, (int)engine_unregister_all_RAND, i, &dummy_nid_4, 1, 0);
    }

    result = ENGINE_get_next(i);
  }

  return result;
}
