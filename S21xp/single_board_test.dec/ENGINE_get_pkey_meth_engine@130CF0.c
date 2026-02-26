int __fastcall ENGINE_get_pkey_meth_engine(int a1)
{
  return engine_table_select(&pkey_meth_table, a1);
}
