int __fastcall ENGINE_set_default_pkey_asn1_meths(int a1)
{
  int (*v1)(void); // r5
  int v3; // r0
  int v5; // [sp+Ch] [bp-8h]

  v1 = *(int (**)(void))(a1 + 40);
  if ( v1 && (v3 = v1(), v3 > 0) )
  {
    return engine_table_register(&pkey_asn1_meth_table, engine_unregister_all_pkey_asn1_meths, a1, v5, v3, 1);
  }
  else
  {
    return 1;
  }
}
