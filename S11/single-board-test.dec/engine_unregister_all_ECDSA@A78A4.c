int engine_unregister_all_ECDSA()
{
  return engine_table_cleanup(&ecdsa_table);
}
