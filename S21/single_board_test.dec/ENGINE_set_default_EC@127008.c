int __fastcall ENGINE_set_default_EC(int a1)
{
  if ( *(_DWORD *)(a1 + 20) )
  {
    return engine_table_register(&dh_table_0, engine_unregister_all_EC, a1, &dummy_nid_1, 1, 1);
  }
  else
  {
    return 1;
  }
}
