int __fastcall pkey_tls1_prf_ctrl_str(int a1, char *s1, int a3)
{
  int *v6; // r4
  int digestbyname; // r0
  char *v9; // r2
  int v10; // r0
  int v11; // r1

  if ( !a3 )
  {
    ERR_put_error(52, 100, 102, (int)"crypto/kdf/tls1_prf.c", 97);
    return 0;
  }

  if ( *s1 == 109 && s1[1] == 100 && !s1[2] )
  {
    v6 = *(int **)(a1 + 20);
    digestbyname = EVP_get_digestbyname(a3);
    if ( digestbyname )
    {
      *v6 = digestbyname;
      return 1;
    }
    else
    {
      ERR_put_error(52, 100, 100, (int)"crypto/kdf/tls1_prf.c", 105);
      return 0;
    }
  }

  if ( !strcmp(s1, "secret") )
  {
    v9 = (char *)a3;
    v10 = a1;
    v11 = 4097;
    return EVP_PKEY_CTX_str2ctrl(v10, v11, v9);
  }

  if ( !strcmp(s1, "hexsecret") )
  {
    return EVP_PKEY_CTX_hex2ctrl(a1, 4097, a3);
  }

  if ( !strcmp(s1, "seed") )
  {
    v9 = (char *)a3;
    v10 = a1;
    v11 = 4098;
    return EVP_PKEY_CTX_str2ctrl(v10, v11, v9);
  }

  if ( !strcmp(s1, "hexseed") )
  {
    return EVP_PKEY_CTX_hex2ctrl(a1, 4098, a3);
  }

  ERR_put_error(52, 100, 103, (int)"crypto/kdf/tls1_prf.c", 120);
  return -2;
}
