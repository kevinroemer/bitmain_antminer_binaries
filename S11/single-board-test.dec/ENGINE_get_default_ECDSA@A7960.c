int ENGINE_get_default_ECDSA()
{
  return engine_table_select(&ecdsa_table, 1);
}
