int __fastcall ssl_handshake_hash(int a1, int a2, unsigned int a3, unsigned int *a4)
{
  int v8; // r7
  int v9; // r0
  unsigned int v10; // r0
  unsigned int v11; // r5
  int v12; // r0
  int v13; // r10
  int v15; // r3

  v8 = *(_DWORD *)(*(_DWORD *)(a1 + 124) + 216);
  v9 = EVP_MD_CTX_md(v8);
  v10 = EVP_MD_size(v9);
  if ( (v10 > a3) | (v10 >> 31) )
  {
    ossl_statem_fatal(a1, 80, 560, 68, "ssl/ssl_lib.c", 4578);
    EVP_MD_CTX_free(0);
    return 0;
  }
  else
  {
    v11 = v10;
    v12 = EVP_MD_CTX_new(v10);
    v13 = v12;
    if ( v12 )
    {
      if ( EVP_MD_CTX_copy_ex(v12, v8) && EVP_DigestFinal_ex(v13, a2, 0) > 0 )
      {
        *a4 = v11;
        EVP_MD_CTX_free(v13);
        return 1;
      }

      v15 = 4592;
    }
    else
    {
      v15 = 4585;
    }

    ossl_statem_fatal(a1, 80, 560, 68, "ssl/ssl_lib.c", v15);
    EVP_MD_CTX_free(v13);
    return 0;
  }
}
