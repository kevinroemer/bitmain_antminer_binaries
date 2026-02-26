int __fastcall eckey_pub_decode(int a1, int a2)
{
  int result; // r0
  int v4; // r3
  int v5; // [sp+8h] [bp-18h] BYREF
  int *v6; // [sp+Ch] [bp-14h] BYREF
  int v7; // [sp+10h] [bp-10h] BYREF
  int v8; // [sp+14h] [bp-Ch] BYREF
  int v9; // [sp+18h] [bp-8h] BYREF
  _DWORD *v10; // [sp+1Ch] [bp-4h] BYREF

  v5 = 0;
  v9 = 0;
  result = X509_PUBKEY_get0_param(0, &v5, &v8, &v10, a2);
  if ( result )
  {
    X509_ALGOR_get0(nullptr, &v7, &v6, v10);
    v9 = eckey_type2param(v7, v6);
    if ( v9 )
    {
      if ( o2i_ECPublicKey(&v9, &v5, v8) )
      {
        EVP_PKEY_assign(a1, 408, v9, v4);
        return 1;
      }
      else
      {
        ERR_put_error(16, 215, 142, "crypto/ec/ec_ameth.c", 174);
        EC_KEY_free(v9);
        return 0;
      }
    }
    else
    {
      ERR_put_error(16, 215, 16, "crypto/ec/ec_ameth.c", 168);
      return 0;
    }
  }

  return result;
}
