int ENGINE_get_default_DSA()
{
  return engine_table_select(&dsa_table, 1);
}
