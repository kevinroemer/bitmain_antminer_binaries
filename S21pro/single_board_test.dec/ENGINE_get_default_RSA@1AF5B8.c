_DWORD *ENGINE_get_default_RSA()
{
  return engine_table_select(&rsa_table, 1);
}
