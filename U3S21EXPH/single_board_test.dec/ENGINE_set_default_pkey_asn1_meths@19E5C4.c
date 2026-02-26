int __fastcall ENGINE_set_default_pkey_asn1_meths(_DWORD *a1)
{
  int (*v2)(void); // r4
  int v3; // r0
  int *v5; // [sp+Ch] [bp-8h]

  v2 = (int (*)(void))a1[12];
  if ( v2 && (v3 = v2(), v3 > 0) )
  {
    return engine_table_register(&pkey_asn1_meth_table, (int)engine_unregister_all_pkey_asn1_meths, a1, v5, v3, 1);
  }
  else
  {
    return 1;
  }
}
