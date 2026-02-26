_DWORD *__fastcall d2i_PKCS8PrivateKey_bio(
        int a1,
        _DWORD **a2,
        int (__fastcall *a3)(_BYTE *, int, _DWORD, const char *),
        const char *a4)
{
  _DWORD *v7; // r4
  signed int v8; // r0
  void *v9; // r5
  _DWORD *v10; // r4
  _BYTE v12[1024]; // [sp+8h] [bp-400h] BYREF

  v7 = (_DWORD *)d2i_PKCS8_bio(a1, 0);
  if ( !v7 )
  {
    return nullptr;
  }

  if ( a3 )
  {
    v8 = a3(v12, 1024, 0, a4);
  }
  else
  {
    v8 = PEM_def_callback(v12, 1024, 0, a4);
  }

  if ( v8 <= 0 )
  {
    ERR_put_error(9, 120, 104, (int)"pem_pk8.c", 175);
    X509_SIG_free((int)v7);
    return nullptr;
  }

  v9 = (void *)PKCS8_decrypt(v7, (int)v12, v8);
  X509_SIG_free((int)v7);
  if ( !v9 )
  {
    return nullptr;
  }

  v10 = EVP_PKCS82PKEY((int)v9);
  PKCS8_PRIV_KEY_INFO_free(v9);
  if ( !v10 )
  {
    return nullptr;
  }

  if ( a2 )
  {
    if ( *a2 )
    {
      EVP_PKEY_free(*a2);
    }

    *a2 = v10;
  }

  return v10;
}
