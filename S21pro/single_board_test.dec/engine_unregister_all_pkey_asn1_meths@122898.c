int engine_unregister_all_pkey_asn1_meths()
{
  return engine_table_cleanup(&pkey_asn1_meth_table);
}
