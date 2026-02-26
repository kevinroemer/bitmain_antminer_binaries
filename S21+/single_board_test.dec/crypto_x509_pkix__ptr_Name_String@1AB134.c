// crypto/x509/pkix.(*Name).String
string __gostk crypto_x509_pkix__ptr_Name_String(crypto_x509_pkix_Name_0 *n)
{
  int v1; // r10
  int v2; // r1
  crypto_x509_pkix_Name_0 ***v3; // r1
  int v4; // r0
  crypto_x509_pkix_Name_0 v5; // [sp+4h] [bp-100h] BYREF
  _BYTE v6[124]; // [sp+88h] [bp-7Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(crypto_x509_pkix_Name_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &n == *v3 )
    {
      *v3 = (crypto_x509_pkix_Name_0 **)&v5;
    }
  }

  if ( !n )
  {
    runtime_panicwrap();
  }

  v4 = ((int (*)(void))loc_8EFDC)();
  ((void (__fastcall *)(int, _BYTE *, crypto_x509_pkix_Name_0 *))loc_8EFDC)(v4, v6, &v5);
  return crypto_x509_pkix_Name_String(v5);
}
