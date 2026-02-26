int engine_unregister_all_pkey_meths()
{
  return engine_table_cleanup(&pkey_meth_table);
}
