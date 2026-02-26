int __fastcall ENGINE_unregister_ECDSA(int a1)
{
  return engine_table_unregister(&ecdsa_table, a1);
}
