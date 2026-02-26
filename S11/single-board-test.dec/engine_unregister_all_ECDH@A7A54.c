int engine_unregister_all_ECDH()
{
  return engine_table_cleanup(&ecdh_table);
}
