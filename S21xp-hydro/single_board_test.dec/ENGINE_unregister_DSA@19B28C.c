int __fastcall ENGINE_unregister_DSA(int a1)
{
  return engine_table_unregister(&dsa_table, a1);
}
