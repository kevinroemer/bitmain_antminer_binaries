int __fastcall ENGINE_set_default_ECDSA(_DWORD *a1)
{
  if ( a1[6] )
  {
    return engine_table_register(&ecdsa_table, (int)engine_unregister_all_ECDSA, a1, &dummy_nid_2, 1, 1);
  }
  else
  {
    return 1;
  }
}
