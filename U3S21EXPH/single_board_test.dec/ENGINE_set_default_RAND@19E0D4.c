int __fastcall ENGINE_set_default_RAND(_DWORD *a1)
{
  if ( a1[7] )
  {
    return engine_table_register(&rand_table, (int)engine_unregister_all_RAND, a1, &dummy_nid_4, 1, 1);
  }
  else
  {
    return 1;
  }
}
