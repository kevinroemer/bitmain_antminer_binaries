bool engine_unregister_all_RAND()
{
  return engine_table_cleanup(&rand_table);
}
