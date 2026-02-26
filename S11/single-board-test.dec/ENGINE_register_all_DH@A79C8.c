int ENGINE_register_all_DH()
{
  int result; // r0
  _DWORD *i; // r4

  result = ENGINE_get_first();
  for ( i = (_DWORD *)result; result; i = (_DWORD *)result )
  {
    if ( i[4] )
    {
      engine_table_register(&dh_table, engine_unregister_all_DH, i, &dummy_nid_2, 1, 0);
    }

    result = ENGINE_get_next(i);
  }

  return result;
}
