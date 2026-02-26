int ENGINE_register_all_ECDH()
{
  int result; // r0
  _DWORD *i; // r4

  result = ENGINE_get_first();
  for ( i = (_DWORD *)result; result; i = (_DWORD *)result )
  {
    if ( i[5] )
    {
      engine_table_register(&ecdh_table, (int)engine_unregister_all_ECDH, i, &dummy_nid_3, 1, 0);
    }

    result = ENGINE_get_next(i);
  }

  return result;
}
