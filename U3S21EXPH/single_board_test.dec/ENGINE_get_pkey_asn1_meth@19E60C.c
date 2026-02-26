int __fastcall ENGINE_get_pkey_asn1_meth(int a1)
{
  int (*v1)(void); // r4
  int v3; // [sp+Ch] [bp-4h]

  v1 = *(int (**)(void))(a1 + 48);
  if ( v1 && v1() )
  {
    return v3;
  }

  ERR_put_error(38, 193, 101, (int)"tb_asnmth.c", 133);
  return 0;
}
