int __fastcall ENGINE_register_DH(int a1)
{
  if ( *(_DWORD *)(a1 + 16) )
  {
    return engine_table_register(&dh_table, engine_unregister_all_DH, a1, &dummy_nid_0, 1, 0);
  }
  else
  {
    return 1;
  }
}
