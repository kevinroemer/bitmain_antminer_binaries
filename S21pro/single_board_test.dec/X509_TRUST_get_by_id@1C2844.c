int __fastcall X509_TRUST_get_by_id(int a1)
{
  int v1; // r0
  _DWORD v3[6]; // [sp+0h] [bp-20h] BYREF

  if ( (unsigned int)(a1 - 1) <= 7 )
  {
    return a1 - 1;
  }

  if ( !trtable )
  {
    return -1;
  }

  v3[0] = a1;
  v1 = OPENSSL_sk_find(trtable, (int)v3);
  if ( v1 < 0 )
  {
    return -1;
  }
  else
  {
    return v1 + 8;
  }
}
