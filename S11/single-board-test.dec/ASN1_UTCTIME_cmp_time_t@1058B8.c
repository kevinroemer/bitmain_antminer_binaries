int __fastcall ASN1_UTCTIME_cmp_time_t(int *a1, int a2)
{
  int v2; // r3
  int result; // r0
  int v4; // [sp+4h] [bp-68h] BYREF
  int v5; // [sp+8h] [bp-64h] BYREF
  int v6; // [sp+Ch] [bp-60h] BYREF
  int v7[11]; // [sp+10h] [bp-5Ch] BYREF
  _BYTE v8[48]; // [sp+3Ch] [bp-30h] BYREF

  v2 = a1[1];
  v4 = a2;
  if ( v2 != 23
    || !asn1_utctime_to_tm_part_0(v7, a1)
    || !OPENSSL_gmtime(&v4, v8)
    || !OPENSSL_gmtime_diff(&v5, &v6, v8, v7) )
  {
    return -2;
  }

  if ( v5 > 0 )
  {
    return 1;
  }

  if ( v5 )
  {
    return -1;
  }

  result = v6;
  if ( v6 > 0 )
  {
    return 1;
  }

  if ( v6 )
  {
    return -1;
  }

  return result;
}
