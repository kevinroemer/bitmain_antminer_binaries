bool engine_unregister_all_RSA()
{
  return engine_table_cleanup(&rsa_table);
}
