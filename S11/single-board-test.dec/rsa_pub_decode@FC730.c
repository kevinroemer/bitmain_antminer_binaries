int __fastcall rsa_pub_decode(_DWORD *a1, int a2)
{
  int result; // r0
  int v4; // r5
  int v5; // [sp+8h] [bp-Ch] BYREF
  int v6; // [sp+Ch] [bp-8h] BYREF

  result = X509_PUBKEY_get0_param(nullptr, &v5, &v6, nullptr, a2);
  if ( result )
  {
    v4 = d2i_RSAPublicKey(0, (int)&v5, v6);
    if ( v4 )
    {
      EVP_PKEY_assign(a1, 6, v4);
      return 1;
    }
    else
    {
      ERR_put_error(4, 139, 4, (int)"rsa_ameth.c", 99);
      return 0;
    }
  }

  return result;
}
