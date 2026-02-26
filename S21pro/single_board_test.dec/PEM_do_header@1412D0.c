int __fastcall PEM_do_header(
        _DWORD **a1,
        char *a2,
        int *a3,
        int (__fastcall *a4)(_BYTE *, int, _DWORD, char *),
        char *s)
{
  int v5; // r4
  signed int v7; // r5
  int v8; // r7
  void *v9; // r0
  int *v11; // r0
  int *v12; // r7
  int v13; // r4
  unsigned int v14; // r3
  int v17; // [sp+1Ch] [bp-448h] BYREF
  _BYTE v18[64]; // [sp+20h] [bp-444h] BYREF
  _BYTE v19[1028]; // [sp+60h] [bp-404h] BYREF

  v5 = (int)*a1;
  v17 = *a3;
  if ( !v5 )
  {
    return 1;
  }

  if ( a4 )
  {
    v7 = a4(v19, 1024, 0, s);
  }
  else
  {
    v7 = PEM_def_callback(v19, 1024, 0, s);
  }

  if ( v7 < 0 )
  {
    ERR_put_error(9, 106, 104, (int)"crypto/pem/pem_lib.c", 434);
    return 0;
  }
  else
  {
    v8 = (int)*a1;
    v9 = EVP_md5();
    if ( EVP_BytesToKey(v8, v9, a1 + 1, v19, v7, 1, v18, 0)
      && (v11 = (int *)EVP_CIPHER_CTX_new(), (v12 = v11) != nullptr) )
    {
      if ( EVP_DecryptInit_ex(v11, *a1, nullptr, (int)v18, a1 + 1)
        && EVP_DecryptUpdate(v12, (int)a2, &v17, a2, v17)
        && (v14 = (unsigned int)&a2[v17], *a3 = v17, (v13 = EVP_DecryptFinal_ex(v12, v14, &v17)) != 0) )
      {
        *a3 += v17;
      }
      else
      {
        v13 = 0;
        ERR_put_error(9, 106, 101, (int)"crypto/pem/pem_lib.c", 461);
      }

      EVP_CIPHER_CTX_free(v12);
      OPENSSL_cleanse(v19, 1024u);
      OPENSSL_cleanse(v18, 64u);
      return v13;
    }
    else
    {
      return 0;
    }
  }
}
