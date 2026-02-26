bool engine_unregister_all_digests()
{
  return engine_table_cleanup(&digest_table);
}
