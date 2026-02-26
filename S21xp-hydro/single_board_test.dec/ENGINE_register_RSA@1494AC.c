int __fastcall ENGINE_register_RSA(int a1)
{
  if ( *(_DWORD *)(a1 + 8) )
  {
    return engine_table_register(&rsa_table, engine_unregister_all_RSA, a1, &dummy_nid, 1, 0);
  }
  else
  {
    return 1;
  }
}
