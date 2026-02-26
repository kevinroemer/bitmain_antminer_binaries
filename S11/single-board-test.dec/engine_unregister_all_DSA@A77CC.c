int engine_unregister_all_DSA()
{
  return engine_table_cleanup(&dsa_table);
}
