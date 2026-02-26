_DWORD *__fastcall ENGINE_get_digest_engine(int a1)
{
  return engine_table_select((_DWORD **)&digest_table, a1);
}
