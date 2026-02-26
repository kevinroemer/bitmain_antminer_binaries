int __fastcall ENGINE_unregister_ECDH(int a1)
{
  return engine_table_unregister(&ecdh_table, a1);
}
