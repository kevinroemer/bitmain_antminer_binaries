int __fastcall ENGINE_unregister_pkey_asn1_meths(int a1)
{
  return engine_table_unregister(&pkey_asn1_meth_table, a1);
}
