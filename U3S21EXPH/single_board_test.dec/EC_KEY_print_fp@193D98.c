int __fastcall EC_KEY_print_fp(int a1, int a2, int a3)
{
  void *v6; // r0
  int v7; // r0
  _DWORD *v8; // r4
  unsigned int *v9; // r0
  unsigned int *v10; // r7
  int v11; // r5

  v6 = BIO_s_file();
  v7 = BIO_new((int)v6);
  v8 = (_DWORD *)v7;
  if ( v7 )
  {
    BIO_ctrl(v7, 106, 0, a1);
    v9 = EVP_PKEY_new();
    v10 = v9;
    if ( v9 && EVP_PKEY_set1_EC_KEY(v9, a2) )
    {
      v11 = EVP_PKEY_print_private(v8, v10, a3);
      EVP_PKEY_free(v10);
    }
    else
    {
      v11 = 0;
    }

    BIO_free((int)v8);
  }
  else
  {
    v11 = 0;
    ERR_put_error(16, 181, 32, (int)"eck_prn.c", 92);
  }

  return v11;
}
