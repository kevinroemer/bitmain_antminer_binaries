int ENGINE_register_all_DSA()
{
  int result; // r0
  _DWORD *i; // r4

  result = ENGINE_get_first();
  for ( i = (_DWORD *)result; result; i = (_DWORD *)result )
  {
    if ( i[3] )
    {
      engine_table_register(&dsa_table, engine_unregister_all_DSA, i, &dummy_nid_0, 1, 0);
    }

    result = ENGINE_get_next(i);
  }

  return result;
}
