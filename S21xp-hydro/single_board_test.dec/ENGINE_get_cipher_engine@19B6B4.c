_DWORD *__fastcall ENGINE_get_cipher_engine(int a1)
{
  return engine_table_select((_DWORD **)&cipher_table, a1);
}
