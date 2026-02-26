int __fastcall ENGINE_get_pkey_asn1_meth(int a1, int a2)
{
  int (__fastcall *pkey_asn1_meths)(int, int *, _DWORD, int); // r0
  int v6; // [sp+Ch] [bp-4h] BYREF

  pkey_asn1_meths = (int (__fastcall *)(int, int *, _DWORD, int))ENGINE_get_pkey_asn1_meths(a1);
  if ( pkey_asn1_meths && pkey_asn1_meths(a1, &v6, 0, a2) )
  {
    return v6;
  }

  ERR_put_error(38, 193, 101, "crypto/engine/tb_asnmth.c", 89);
  return 0;
}
