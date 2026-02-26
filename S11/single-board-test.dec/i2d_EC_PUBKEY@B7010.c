int __fastcall i2d_EC_PUBKEY(int a1, int a2)
{
  int v2; // r4
  _DWORD *v4; // r0
  _DWORD *v5; // r5
  int v7; // [sp+Ch] [bp-4h] BYREF

  v2 = a1;
  if ( a1 )
  {
    v4 = EVP_PKEY_new();
    v5 = v4;
    if ( v4 )
    {
      EVP_PKEY_set1_EC_KEY(v4, v2);
      v7 = 0;
      v2 = X509_PUBKEY_set(&v7, (int)v5);
      if ( v2 )
      {
        v2 = ASN1_item_i2d(v7, a2, &X509_PUBKEY_it);
        ASN1_item_free(v7, &X509_PUBKEY_it);
      }

      EVP_PKEY_free(v5);
    }
    else
    {
      v2 = 0;
      ERR_put_error(13, 181, 65, (int)"x_pubkey.c", 330);
    }
  }

  return v2;
}
