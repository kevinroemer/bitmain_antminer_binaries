int __fastcall ENGINE_unregister_pkey_meths(int a1)
{
  return engine_table_unregister(&pkey_meth_table, a1);
}
