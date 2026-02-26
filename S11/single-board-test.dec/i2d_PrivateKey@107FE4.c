int __fastcall i2d_PrivateKey(int a1, void **a2)
{
  int v2; // r3
  int (*v4)(void); // r2
  int v5; // r4
  signed int *v7; // r5

  v2 = *(_DWORD *)(a1 + 12);
  if ( !v2 )
  {
    goto LABEL_x8016;
  }

  v4 = *(int (**)(void))(v2 + 96);
  if ( !v4 )
  {
    if ( *(_DWORD *)(v2 + 40) )
    {
      v7 = EVP_PKEY2PKCS8(a1);
      v5 = i2d_PKCS8_PRIV_KEY_INFO(v7, a2);
      PKCS8_PRIV_KEY_INFO_free(v7);
      return v5;
    }

LABEL_x8016:
    v5 = -1;
    ERR_put_error(13, 163, 167, (int)"i2d_pr.c", 76);
    return v5;
  }

  return v4();
}
