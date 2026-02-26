_DWORD *ENGINE_get_default_ECDH()
{
  return engine_table_select((_DWORD **)&ecdh_table, 1);
}
