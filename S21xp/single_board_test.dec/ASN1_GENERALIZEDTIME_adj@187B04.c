int __fastcall ASN1_GENERALIZEDTIME_adj(int a1, int a2, __int64 a3)
{
  int v6; // [sp+4h] [bp-38h] BYREF
  _BYTE v7[48]; // [sp+Ch] [bp-30h] BYREF

  v6 = a2;
  if ( OPENSSL_gmtime(&v6, v7) && (!a3 || OPENSSL_gmtime_adj()) )
  {
    return asn1_time_from_tm(a1);
  }
  else
  {
    return 0;
  }
}
