int **__fastcall sm2_do_sign(int a1, _DWORD *a2, int a3, unsigned int a4, int a5, int a6)
{
  int *v10; // r4
  void *v11; // r0
  int v12; // r9
  _BYTE *v13; // r0
  bool v14; // zf
  _BYTE *v15; // r5
  int v16; // r3
  _DWORD *v17; // r6
  int **v18; // r4
  _DWORD *v20; // [sp+Ch] [bp-8h]

  v10 = (int *)EVP_MD_CTX_new();
  v11 = (void *)EVP_MD_size((int)a2);
  v12 = (int)v11;
  if ( (int)v11 < 0 )
  {
    v15 = nullptr;
    ERR_put_error(53, 100, 102, (int)"crypto/sm2/sm2_sign.c", 151);
  }
  else
  {
    v13 = CRYPTO_zalloc(v11);
    v14 = v13 == nullptr;
    if ( v13 )
    {
      v14 = v10 == nullptr;
    }

    v15 = v13;
    v16 = v14;
    v20 = (_DWORD *)v16;
    if ( v14 )
    {
      ERR_put_error(53, 100, 65, (int)"crypto/sm2/sm2_sign.c", 157);
    }

    else if ( sm2_compute_z_digest((int)v13, a2, a3, a4, a1) )
    {
      if ( EVP_DigestInit(v10, a2)
        && EVP_DigestUpdate((int)v10, (int)v15, v12)
        && EVP_DigestUpdate((int)v10, a5, a6)
        && EVP_DigestFinal(v10, (int)v15, v20) )
      {
        v17 = BN_bin2bn(v15, v12, v20);
        if ( v17 )
        {
          CRYPTO_free(v15);
          EVP_MD_CTX_free(v10);
          v18 = sm2_sig_gen(a1, (int)v17);
          BN_free((int)v17);
          return v18;
        }

        ERR_put_error(53, 100, 68, (int)"crypto/sm2/sm2_sign.c", 177);
      }
      else
      {
        ERR_put_error(53, 100, 6, (int)"crypto/sm2/sm2_sign.c", 171);
      }
    }
  }

  CRYPTO_free(v15);
  EVP_MD_CTX_free(v10);
  BN_free(0);
  return nullptr;
}
