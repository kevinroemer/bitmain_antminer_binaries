_DWORD *__fastcall OSSL_STORE_SEARCH_by_key_fingerprint(int a1, int a2, int a3)
{
  _DWORD *v6; // r4
  int v7; // r0
  unsigned int v8; // r0
  char *v9; // r0
  _BYTE v11[20]; // [sp+8h] [bp-28h] BYREF
  _BYTE v12[20]; // [sp+1Ch] [bp-14h] BYREF

  v6 = CRYPTO_zalloc((void *)24);
  if ( v6 )
  {
    if ( a1 )
    {
      if ( EVP_MD_size(a1) != a3 )
      {
        v7 = EVP_MD_size(a1);
        BIO_snprintf(v11, 20u, "%d", v7);
        BIO_snprintf(v12, 20u, "%zu", a3);
        ERR_put_error(44, 136, 121, (int)"crypto/store/store_lib.c", 536);
        v8 = EVP_MD_type(a1);
        v9 = OBJ_nid2sn(v8);
        ERR_add_error_data(5, v9, " size is ", v11, ", fingerprint size is ", v12);
      }
    }

    v6[3] = a1;
    v6[4] = a2;
    v6[5] = a3;
    *v6 = 3;
  }
  else
  {
    ERR_put_error(44, 136, 65, (int)"crypto/store/store_lib.c", 526);
  }

  return v6;
}
