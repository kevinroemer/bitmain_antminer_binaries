int __fastcall sm2_verify(_BYTE *a1, int a2, void *a3, size_t a4, int a5)
{
  int v9; // r4
  _DWORD *v10; // r0
  int v11; // r5
  size_t *v13; // [sp+Ch] [bp-Ch] BYREF
  void *v14; // [sp+10h] [bp-8h] BYREF
  void *s2; // [sp+14h] [bp-4h] BYREF

  v14 = a3;
  s2 = nullptr;
  v13 = (size_t *)ECDSA_SIG_new();
  if ( v13 )
  {
    v9 = d2i_ECDSA_SIG((int *)&v13, &v14, a4);
    if ( v9 )
    {
      if ( a4 == i2d_ECDSA_SIG(v13, (_BYTE **)&s2) && !memcmp(a3, s2, a4) )
      {
        v10 = BN_bin2bn(a1, a2, nullptr);
        v9 = (int)v10;
        if ( v10 )
        {
          v11 = sm2_sig_verify(a5, v13, (int)v10);
        }
        else
        {
          v11 = -1;
          ERR_put_error(53, 108, 3, (int)"crypto/sm2/sm2_sign.c", 468);
        }
      }
      else
      {
        v11 = -1;
        ERR_put_error(53, 108, 104, (int)"crypto/sm2/sm2_sign.c", 462);
        v9 = 0;
      }
    }
    else
    {
      v11 = -1;
      ERR_put_error(53, 108, 104, (int)"crypto/sm2/sm2_sign.c", 456);
    }
  }
  else
  {
    v9 = 0;
    v11 = -1;
    ERR_put_error(53, 108, 65, (int)"crypto/sm2/sm2_sign.c", 452);
  }

  CRYPTO_free(s2);
  BN_free(v9);
  ECDSA_SIG_free((int **)v13);
  return v11;
}
