int __fastcall ENGINE_get_pkey_asn1_meth_engine(int a1)
{
  return engine_table_select(&pkey_asn1_meth_table, a1);
}
