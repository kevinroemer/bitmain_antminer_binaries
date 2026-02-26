int __fastcall d2i_PKCS8PrivateKey_bio(int a1, int *a2, int (__fastcall *a3)(_BYTE *, int, _DWORD, char *), char *a4)
{
  int v7; // r0
  int v8; // r4
  int v9; // r6
  int v10; // r7
  int v11; // r4
  int result; // r0
  _BYTE v13[1024]; // [sp+8h] [bp-400h] BYREF

  v7 = d2i_PKCS8_bio(a1, 0);
  if ( !v7 )
  {
    return 0;
  }

  v8 = v7;
  if ( a3 )
  {
    v9 = a3(v13, 1024, 0, a4);
  }
  else
  {
    v9 = PEM_def_callback(v13, 1024, 0, a4);
  }

  if ( v9 < 0 )
  {
    ERR_put_error(9, 120, 104, (int)"crypto/pem/pem_pk8.c", 128);
    X509_SIG_free(v8);
    return 0;
  }

  v10 = PKCS8_decrypt(v8, (int)v13, v9);
  X509_SIG_free(v8);
  OPENSSL_cleanse(v13, v9);
  if ( !v10 )
  {
    return 0;
  }

  v11 = EVP_PKCS82PKEY(v10);
  PKCS8_PRIV_KEY_INFO_free(v10);
  if ( !v11 )
  {
    return 0;
  }

  result = v11;
  if ( a2 )
  {
    EVP_PKEY_free(*a2);
    result = v11;
    *a2 = v11;
  }

  return result;
}
