bool __fastcall ENGINE_unregister_digests(int a1)
{
  return engine_table_unregister(&digest_table, a1);
}
