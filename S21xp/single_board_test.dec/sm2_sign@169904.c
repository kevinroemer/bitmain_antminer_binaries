int __fastcall sm2_sign(_BYTE *a1, int a2, _BYTE *a3, int *a4, int a5)
{
  _DWORD *v6; // r0
  int v7; // r4
  int **v8; // r6
  int v9; // r0
  int v10; // r5
  _BYTE *v12; // [sp+Ch] [bp-8h] BYREF

  v12 = a3;
  v6 = BN_bin2bn(a1, a2, nullptr);
  v7 = (int)v6;
  if ( v6 )
  {
    v8 = sm2_sig_gen(a5, (int)v6);
    v9 = i2d_ECDSA_SIG((size_t *)v8, &v12);
    if ( v9 < 0 )
    {
      v10 = -1;
      ERR_put_error(53, 105, 68, (int)"crypto/sm2/sm2_sign.c", 427);
    }
    else
    {
      v10 = 1;
      *a4 = v9;
    }
  }
  else
  {
    v10 = -1;
    ERR_put_error(53, 105, 3, (int)"crypto/sm2/sm2_sign.c", 419);
    v8 = nullptr;
  }

  ECDSA_SIG_free(v8);
  BN_free(v7);
  return v10;
}
