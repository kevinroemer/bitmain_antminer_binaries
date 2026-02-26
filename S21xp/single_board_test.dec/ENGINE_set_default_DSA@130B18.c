int __fastcall ENGINE_set_default_DSA(int a1)
{
  if ( *(_DWORD *)(a1 + 12) )
  {
    return engine_table_register(&dsa_table, engine_unregister_all_DSA, a1, &dummy_nid_0, 1, 1);
  }
  else
  {
    return 1;
  }
}
