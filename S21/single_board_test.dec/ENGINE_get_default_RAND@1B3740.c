_DWORD *ENGINE_get_default_RAND()
{
  return engine_table_select(&rand_table, 1);
}
