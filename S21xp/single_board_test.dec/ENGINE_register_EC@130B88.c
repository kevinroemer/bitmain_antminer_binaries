int __fastcall ENGINE_register_EC(int a1)
{
  if ( *(_DWORD *)(a1 + 20) )
  {
    return engine_table_register(&dh_table_0, engine_unregister_all_EC, a1, &dummy_nid_1, 1, 0);
  }
  else
  {
    return 1;
  }
}
