bool __fastcall ENGINE_unregister_ciphers(int a1)
{
  return engine_table_unregister(&cipher_table, a1);
}
