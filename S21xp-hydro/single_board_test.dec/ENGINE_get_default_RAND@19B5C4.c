_DWORD *ENGINE_get_default_RAND()
{
  return engine_table_select((_DWORD **)&rand_table, 1);
}
