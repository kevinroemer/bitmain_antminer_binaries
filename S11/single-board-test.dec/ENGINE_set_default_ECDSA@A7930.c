int __fastcall ENGINE_set_default_ECDSA(int a1)
{
  if ( *(_DWORD *)(a1 + 24) )
  {
    return engine_table_register(&ecdsa_table, engine_unregister_all_ECDSA, a1, &dummy_nid_1, 1, 1);
  }
  else
  {
    return 1;
  }
}
