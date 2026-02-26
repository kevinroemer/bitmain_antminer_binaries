int ENGINE_register_all_DH()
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
    v3 = engine_unregister_all_DH;
    v4 = &dummy_nid_0;
    if ( *(_DWORD *)(i + 16) )
    {
      engine_table_register(&dh_table, engine_unregister_all_DH, i, &dummy_nid_0, 1, 0);
    }

    result = ENGINE_get_next(i, v3, v2, v4);
  }

  return result;
}
