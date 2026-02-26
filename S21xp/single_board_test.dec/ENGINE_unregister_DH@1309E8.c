int __fastcall ENGINE_unregister_DH(int a1)
{
  return engine_table_unregister(&dh_table, a1);
}
