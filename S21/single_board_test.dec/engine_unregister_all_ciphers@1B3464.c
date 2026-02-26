bool engine_unregister_all_ciphers()
{
  return engine_table_cleanup(&cipher_table);
}
