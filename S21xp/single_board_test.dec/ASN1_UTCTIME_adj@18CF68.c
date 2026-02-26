_DWORD *__fastcall ASN1_UTCTIME_adj(size_t *a1, int a2, __int64 a3)
{
  int v5; // r0
  _DWORD *v6; // r6
  int v8; // [sp+4h] [bp-38h] BYREF
  _BYTE v9[48]; // [sp+Ch] [bp-30h] BYREF

  v8 = a2;
  v5 = OPENSSL_gmtime(&v8, v9);
  if ( v5 && ((v6 = (_DWORD *)v5, !a3) || OPENSSL_gmtime_adj(v5, a3, HIDWORD(a3))) )
  {
    return asn1_time_from_tm(a1, v6, 23);
  }
  else
  {
    return nullptr;
  }
}
