int ENGINE_register_all_RSA()
{
  int result; // r0
  _DWORD *i; // r4

  result = ENGINE_get_first();
  for ( i = (_DWORD *)result; result; i = (_DWORD *)result )
  {
    if ( i[2] )
    {
      engine_table_register(&rsa_table, engine_unregister_all_RSA, i, &dummy_nid, 1, 0);
    }

    result = ENGINE_get_next(i);
  }

  return result;
}
