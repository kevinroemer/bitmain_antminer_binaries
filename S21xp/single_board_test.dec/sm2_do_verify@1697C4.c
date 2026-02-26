int __fastcall sm2_do_verify(int a1, _DWORD *a2, _DWORD *a3, int a4, unsigned int a5, int a6, int a7)
{
  int *v11; // r4
  void *v12; // r0
  int v13; // r9
  _BYTE *v14; // r0
  bool v15; // zf
  _BYTE *v16; // r5
  int v17; // r3
  _DWORD *v18; // r6
  int v19; // r4
  _DWORD *v21; // [sp+Ch] [bp-8h]

  v11 = (int *)EVP_MD_CTX_new();
  v12 = (void *)EVP_MD_size((int)a2);
  v13 = (int)v12;
  if ( (int)v12 < 0 )
  {
    v16 = nullptr;
    ERR_put_error(53, 100, 102, (int)"crypto/sm2/sm2_sign.c", 151);
  }
  else
  {
    v14 = CRYPTO_zalloc(v12);
    v15 = v14 == nullptr;
    if ( v14 )
    {
      v15 = v11 == nullptr;
    }

    v16 = v14;
    v17 = v15;
    v21 = (_DWORD *)v17;
    if ( v15 )
    {
      ERR_put_error(53, 100, 65, (int)"crypto/sm2/sm2_sign.c", 157);
    }

    else if ( sm2_compute_z_digest((int)v14, a2, a4, a5, a1) )
    {
      if ( EVP_DigestInit(v11, a2)
        && EVP_DigestUpdate((int)v11, (int)v16, v13)
        && EVP_DigestUpdate((int)v11, a6, a7)
        && EVP_DigestFinal(v11, (int)v16, v21) )
      {
        v18 = BN_bin2bn(v16, v13, v21);
        if ( v18 )
        {
          CRYPTO_free(v16);
          EVP_MD_CTX_free(v11);
          v19 = sm2_sig_verify(a1, a3, (int)v18);
          BN_free((int)v18);
          return v19;
        }

        ERR_put_error(53, 100, 68, (int)"crypto/sm2/sm2_sign.c", 177);
      }
      else
      {
        ERR_put_error(53, 100, 6, (int)"crypto/sm2/sm2_sign.c", 171);
      }
    }
  }

  CRYPTO_free(v16);
  EVP_MD_CTX_free(v11);
  BN_free(0);
  return 0;
}
