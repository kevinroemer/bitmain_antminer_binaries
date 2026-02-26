int __fastcall ENGINE_register_ECDSA(int a1)
{
  if ( *(_DWORD *)(a1 + 24) )
  {
    return engine_table_register(&ecdsa_table, engine_unregister_all_ECDSA, a1, &dummy_nid_1, 1, 0);
  }
  else
  {
    return 1;
  }
}
