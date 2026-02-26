int ENGINE_get_default_DH()
{
  return engine_table_select(&dh_table, 1);
}
