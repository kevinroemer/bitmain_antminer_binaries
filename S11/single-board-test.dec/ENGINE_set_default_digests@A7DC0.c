int __fastcall ENGINE_set_default_digests(int a1)
{
  int (*v2)(void); // r4
  int v3; // r0
  int v5; // [sp+Ch] [bp-8h]

  v2 = *(int (**)(void))(a1 + 40);
  if ( v2 && (v3 = v2(), v3 > 0) )
  {
    return engine_table_register(&digest_table, engine_unregister_all_digests, a1, v5, v3, 1);
  }
  else
  {
    return 1;
  }
}
