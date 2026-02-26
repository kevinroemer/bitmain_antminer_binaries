int __fastcall X509_PURPOSE_get_by_id(int a1)
{
  int v1; // r0
  _DWORD v3[7]; // [sp+4h] [bp-24h] BYREF

  if ( (unsigned int)(a1 - 1) <= 8 )
  {
    return a1 - 1;
  }

  if ( !xptable )
  {
    return -1;
  }

  v3[0] = a1;
  v1 = OPENSSL_sk_find(xptable, (int)v3);
  if ( v1 < 0 )
  {
    return -1;
  }
  else
  {
    return v1 + 9;
  }
}
