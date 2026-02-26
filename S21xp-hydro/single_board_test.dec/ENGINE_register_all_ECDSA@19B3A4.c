int ENGINE_register_all_ECDSA()
{
  int result; // r0
  _DWORD *i; // r4

  result = ENGINE_get_first();
  for ( i = (_DWORD *)result; result; i = (_DWORD *)result )
  {
    if ( i[6] )
    {
      engine_table_register(&ecdsa_table, (int)engine_unregister_all_ECDSA, i, &dummy_nid_2, 1, 0);
    }

    result = ENGINE_get_next(i);
  }

  return result;
}
