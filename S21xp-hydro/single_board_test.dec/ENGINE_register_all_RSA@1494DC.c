int ENGINE_register_all_RSA()
{
  int result; // r0
  int i; // r4
  int v2; // r2
  int (*v3)(); // r1
  void *v4; // r3

  result = ENGINE_get_first();
  for ( i = result; result; i = result )
  {
    v2 = i;
    v3 = engine_unregister_all_RSA;
    v4 = &dummy_nid;
    if ( *(_DWORD *)(i + 8) )
    {
      engine_table_register(&rsa_table, engine_unregister_all_RSA, i, &dummy_nid, 1, 0);
    }

    result = ENGINE_get_next(i, v3, v2, v4);
  }

  return result;
}
