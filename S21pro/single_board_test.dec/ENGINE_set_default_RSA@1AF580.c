int __fastcall ENGINE_set_default_RSA(_DWORD *a1)
{
  if ( a1[2] )
  {
    return engine_table_register((int **)&rsa_table, (int)engine_unregister_all_RSA, a1, &dummy_nid_3, 1, 1);
  }
  else
  {
    return 1;
  }
}
