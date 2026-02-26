int __fastcall ENGINE_set_default_ECDH(_DWORD *a1)
{
  if ( a1[5] )
  {
    return engine_table_register(&ecdh_table, (int)engine_unregister_all_ECDH, a1, &dummy_nid_3, 1, 1);
  }
  else
  {
    return 1;
  }
}
