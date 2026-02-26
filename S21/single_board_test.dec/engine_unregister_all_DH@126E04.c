int engine_unregister_all_DH()
{
  return engine_table_cleanup(&dh_table);
}
