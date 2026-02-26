int ENGINE_get_default_ECDH()
{
  return engine_table_select(&ecdh_table, 1);
}
