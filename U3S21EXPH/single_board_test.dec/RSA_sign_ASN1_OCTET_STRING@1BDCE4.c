int __fastcall RSA_sign_ASN1_OCTET_STRING(int a1, signed int a2, signed int a3, int a4, int *a5, int a6)
{
  int v7; // r6
  int v8; // r1
  size_t v9; // r9
  unsigned __int8 *v10; // r0
  unsigned __int8 *v11; // r4
  int v12; // r0
  int *v13; // r3
  int v14; // r5
  unsigned __int8 *v16; // [sp+Ch] [bp-14h] BYREF
  signed int v17[4]; // [sp+10h] [bp-10h] BYREF

  v17[2] = a2;
  v17[0] = a3;
  v17[1] = 4;
  v7 = i2d_ASN1_OCTET_STRING(v17, nullptr);
  v8 = RSA_size(a6);
  if ( v7 >= v8 - 10 )
  {
    ERR_put_error(4, 118, 112, (int)"rsa_saos.c", 83);
    return 0;
  }
  else
  {
    v9 = v8 + 1;
    v10 = CRYPTO_malloc(v8 + 1, (int)"rsa_saos.c", 86);
    v11 = v10;
    if ( v10 )
    {
      v16 = v10;
      i2d_ASN1_OCTET_STRING(v17, (void **)&v16);
      v12 = RSA_private_encrypt(v7, (int)v11, a4, a6);
      if ( v12 <= 0 )
      {
        v14 = 0;
      }
      else
      {
        v13 = a5;
        v14 = 1;
      }

      if ( v12 > 0 )
      {
        *v13 = v12;
      }

      OPENSSL_cleanse(v11, v9);
      CRYPTO_free(v11);
    }
    else
    {
      v14 = 0;
      ERR_put_error(4, 118, 65, (int)"rsa_saos.c", 88);
    }
  }

  return v14;
}
