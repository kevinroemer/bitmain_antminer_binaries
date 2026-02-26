int __fastcall ENGINE_register_RAND(int a1)
{
  if ( *(_DWORD *)(a1 + 28) )
  {
    return engine_table_register(&rand_table, engine_unregister_all_RAND, a1, &dummy_nid_4, 1, 0);
  }
  else
  {
    return 1;
  }
}
