int __fastcall ENGINE_pkey_asn1_find_str(_DWORD *a1, int a2, int a3)
{
  int v4; // r3
  int v6; // [sp+0h] [bp-14h] BYREF
  int v7; // [sp+4h] [bp-10h]
  int v8; // [sp+8h] [bp-Ch]
  int v9; // [sp+Ch] [bp-8h]

  v8 = a2;
  v9 = a3;
  v6 = 0;
  v7 = 0;
  CRYPTO_lock(9, 30, (int)"tb_asnmth.c", 236);
  engine_table_doall(pkey_asn1_meth_table, (int)look_str_cb, (int)&v6);
  v4 = v6;
  if ( v6 )
  {
    ++*(_DWORD *)(v6 + 88);
  }

  *a1 = v4;
  CRYPTO_lock(10, 30, (int)"tb_asnmth.c", 244);
  return v7;
}
