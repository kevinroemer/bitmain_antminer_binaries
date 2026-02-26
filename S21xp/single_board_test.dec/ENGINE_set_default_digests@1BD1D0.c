int __fastcall ENGINE_set_default_digests(_DWORD *a1)
{
  int (*v1)(void); // r5
  int v3; // r0
  _DWORD *v5; // [sp+Ch] [bp-8h]

  v1 = (int (*)(void))a1[8];
  if ( v1 && (v3 = v1(), v3 > 0) )
  {
    return engine_table_register((int **)&digest_table, (int)engine_unregister_all_digests, a1, v5, v3, 1);
  }
  else
  {
    return 1;
  }
}
