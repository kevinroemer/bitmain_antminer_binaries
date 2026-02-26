int __fastcall ENGINE_set_default_DH(int a1)
{
  if ( *(_DWORD *)(a1 + 16) )
  {
    return engine_table_register(&dh_table, engine_unregister_all_DH, a1, &dummy_nid_2, 1, 1);
  }
  else
  {
    return 1;
  }
}
