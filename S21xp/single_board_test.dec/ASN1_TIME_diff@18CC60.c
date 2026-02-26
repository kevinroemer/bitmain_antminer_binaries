int __fastcall ASN1_TIME_diff(int a1, int a2, int *a3, int *a4)
{
  _DWORD v8[11]; // [sp+0h] [bp-58h] BYREF
  _DWORD v9[11]; // [sp+2Ch] [bp-2Ch] BYREF

  if ( ASN1_TIME_to_tm(a3, v8) && ASN1_TIME_to_tm(a4, v9) )
  {
    return OPENSSL_gmtime_diff(a1, a2, v8, v9);
  }
  else
  {
    return 0;
  }
}
