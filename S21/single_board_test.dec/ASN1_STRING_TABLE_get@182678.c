int __fastcall ASN1_STRING_TABLE_get(int a1)
{
  signed int v1; // r1
  _DWORD v3[6]; // [sp+Ch] [bp-18h] BYREF

  v3[0] = a1;
  if ( stable && (v1 = OPENSSL_sk_find(stable, (int)v3), v1 >= 0) )
  {
    return OPENSSL_sk_value((_DWORD *)stable, v1);
  }
  else
  {
    return OBJ_bsearch_((int)v3, (int)"\r", 27, 20, (int (__fastcall *)(int, int))table_cmp_BSEARCH_CMP_FN_0);
  }
}
