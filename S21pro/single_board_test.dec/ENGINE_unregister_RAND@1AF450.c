bool __fastcall ENGINE_unregister_RAND(int a1)
{
  return engine_table_unregister(&rand_table, a1);
}
