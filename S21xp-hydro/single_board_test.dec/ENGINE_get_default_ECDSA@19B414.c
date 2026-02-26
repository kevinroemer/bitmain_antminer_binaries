_DWORD *ENGINE_get_default_ECDSA()
{
  return engine_table_select((_DWORD **)&ecdsa_table, 1);
}
