int __fastcall ENGINE_set_default_ECDH(int a1)
{
  if ( *(_DWORD *)(a1 + 20) )
  {
    return engine_table_register(&ecdh_table, engine_unregister_all_ECDH, a1, &dummy_nid_3, 1, 1);
  }
  else
  {
    return 1;
  }
}
