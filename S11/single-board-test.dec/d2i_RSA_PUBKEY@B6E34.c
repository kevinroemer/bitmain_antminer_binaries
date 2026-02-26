int __fastcall d2i_RSA_PUBKEY(int *a1, int *a2, int a3)
{
  int v5; // r0
  int v6; // r4
  _DWORD *v7; // r5
  int v8; // r4
  int v10; // [sp+4h] [bp-8h] BYREF

  v10 = *a2;
  v5 = ASN1_item_d2i(0, &v10, a3, &X509_PUBKEY_it);
  v6 = v5;
  if ( !v5 )
  {
    return 0;
  }

  v7 = X509_PUBKEY_get(v5);
  ASN1_item_free(v6, &X509_PUBKEY_it);
  if ( !v7 )
  {
    return 0;
  }

  v8 = EVP_PKEY_get1_RSA(v7);
  EVP_PKEY_free(v7);
  if ( v8 )
  {
    *a2 = v10;
    if ( a1 )
    {
      RSA_free((_DWORD *)*a1);
      *a1 = v8;
    }
  }

  return v8;
}
