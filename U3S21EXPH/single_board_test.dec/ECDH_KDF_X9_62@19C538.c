int __fastcall ECDH_KDF_X9_62(char *a1, unsigned int a2, int a3, unsigned int a4, int a5, unsigned int a6, _DWORD *a7)
{
  size_t v7; // r5
  bool v9; // cc
  int v10; // r4
  int v12; // r4
  size_t v13; // r6
  void *s[6]; // [sp+8h] [bp-5Ch] BYREF
  unsigned __int8 v15[68]; // [sp+20h] [bp-44h] BYREF

  v7 = a2;
  v9 = a2 > 1073741824;
  if ( a2 <= 1073741824 )
  {
    v9 = a6 > 1073741824;
  }

  if ( v9 )
  {
    return 0;
  }

  v10 = 0;
  if ( a4 <= 1073741824 )
  {
    v12 = 1;
    v13 = EVP_MD_size((int)a7);
    EVP_MD_CTX_init(s);
    while ( 1 )
    {
      EVP_DigestInit_ex((int)s, a7, nullptr);
      if ( !EVP_DigestUpdate((int)s) )
      {
        goto LABEL_x5E2;
      }

      ++v12;
      if ( !EVP_DigestUpdate((int)s) || !EVP_DigestUpdate((int)s) )
      {
        goto LABEL_x5E2;
      }

      if ( v7 < v13 )
      {
        break;
      }

      if ( !EVP_DigestFinal(s, (int)a1, nullptr) )
      {
        goto LABEL_x5E2;
      }

      v7 -= v13;
      a1 += v13;
      if ( !v7 )
      {
        goto LABEL_x60C;
      }
    }

    if ( !EVP_DigestFinal(s, (int)v15, nullptr) )
    {
LABEL_x5E2:
      v10 = 0;
      goto LABEL_x5E4;
    }

    sub_4B2D8(a1, v15, v7);
    OPENSSL_cleanse(v15, v13);

LABEL_x60C:
    v10 = 1;

LABEL_x5E4:
    EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  }

  return v10;
}
