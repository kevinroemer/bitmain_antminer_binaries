bool __fastcall ENGINE_unregister_RSA(int a1)
{
  return engine_table_unregister(&rsa_table, a1);
}
