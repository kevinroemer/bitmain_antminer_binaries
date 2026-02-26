int __fastcall ECParameters_print_fp(int a1, int a2)
{
  void *v4; // r0
  int v5; // r0
  _DWORD *v6; // r4
  unsigned int *v7; // r0
  unsigned int *v8; // r7
  int v9; // r5

  v4 = BIO_s_file();
  v5 = BIO_new((int)v4);
  v6 = (_DWORD *)v5;
  if ( v5 )
  {
    BIO_ctrl(v5, 106, 0, a1);
    v7 = EVP_PKEY_new();
    v8 = v7;
    if ( v7 && EVP_PKEY_set1_EC_KEY(v7, a2) )
    {
      v9 = EVP_PKEY_print_params(v6, v8, 4);
      EVP_PKEY_free(v8);
    }
    else
    {
      v9 = 0;
    }

    BIO_free((int)v6);
  }
  else
  {
    v9 = 0;
    ERR_put_error(16, 148, 32, (int)"eck_prn.c", 107);
  }

  return v9;
}
