int __fastcall ASN1_UTCTIME_cmp_time_t(int *a1, int a2)
{
  int v3; // [sp+4h] [bp-68h] BYREF
  __int64 v4; // [sp+8h] [bp-64h] BYREF
  _DWORD v5[11]; // [sp+10h] [bp-5Ch] BYREF
  _BYTE v6[48]; // [sp+3Ch] [bp-30h] BYREF

  v3 = a2;
  if ( !asn1_utctime_to_tm(v5, a1) || !OPENSSL_gmtime(&v3, v6) || !OPENSSL_gmtime_diff(&v4, (char *)&v4 + 4, v6, v5) )
  {
    return -2;
  }

  if ( (int)v4 > 0 || SHIDWORD(v4) > 0 )
  {
    return 1;
  }

  if ( v4 )
  {
    return -1;
  }

  return 0;
}
