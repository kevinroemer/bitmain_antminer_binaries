int __fastcall ecdh_KDF_X9_63(char *a1, unsigned int a2, int a3, unsigned int a4, int a5, unsigned int a6, _DWORD *a7)
{
  bool v8; // cc
  int v10; // r3
  int result; // r0
  size_t v12; // r6
  int *v14; // r5
  int v15; // r4
  size_t v16; // r7
  int v17; // r4
  _BYTE v18[4]; // [sp+4h] [bp-48h] BYREF
  _BYTE v19[68]; // [sp+8h] [bp-44h] BYREF

  v8 = a4 > 1073741824;
  if ( a4 <= 1073741824 )
  {
    v8 = a2 > 1073741824;
  }

  v10 = v8;
  if ( a6 > 1073741824 )
  {
    v10 |= 1u;
  }

  if ( v10 )
  {
    return 0;
  }

  v12 = a2;
  result = EVP_MD_CTX_new();
  v14 = (int *)result;
  if ( result )
  {
    v15 = 1;
    v16 = EVP_MD_size((int)a7);
    while ( 1 )
    {
      if ( !EVP_DigestInit_ex(v14, a7, nullptr) )
      {
        goto LABEL_xA8C;
      }

      v18[2] = BYTE1(v15);
      v18[3] = v15;
      v18[1] = BYTE2(v15);
      v18[0] = HIBYTE(v15);
      if ( !EVP_DigestUpdate((int)v14, a3, a4) )
      {
        goto LABEL_xA8C;
      }

      ++v15;
      if ( !EVP_DigestUpdate((int)v14, (int)v18, 4) || !EVP_DigestUpdate((int)v14, a5, a6) )
      {
        goto LABEL_xA8C;
      }

      if ( v16 > v12 )
      {
        break;
      }

      if ( !EVP_DigestFinal(v14, (int)a1, nullptr) )
      {
        goto LABEL_xA8C;
      }

      v12 -= v16;
      a1 += v16;
      if ( !v12 )
      {
        goto LABEL_xABE;
      }
    }

    if ( !EVP_DigestFinal(v14, (int)v19, nullptr) )
    {
LABEL_xA8C:
      v17 = 0;
      goto LABEL_xA8E;
    }

    memcpy(a1, v19, v12);
    OPENSSL_cleanse(v19, v16);

LABEL_xABE:
    v17 = 1;

LABEL_xA8E:
    EVP_MD_CTX_free(v14);
    return v17;
  }

  return result;
}
