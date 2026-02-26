int __fastcall ENGINE_register_DSA(_DWORD *a1)
{
  if ( a1[3] )
  {
    return engine_table_register(&dsa_table, (int)engine_unregister_all_DSA, a1, &dummy_nid_1, 1, 0);
  }
  else
  {
    return 1;
  }
}
