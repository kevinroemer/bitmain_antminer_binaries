_DWORD *ENGINE_get_default_DSA()
{
  return engine_table_select((_DWORD **)&dsa_table, 1);
}
