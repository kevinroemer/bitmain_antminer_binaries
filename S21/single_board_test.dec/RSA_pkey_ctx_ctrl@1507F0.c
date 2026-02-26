int __fastcall RSA_pkey_ctx_ctrl(int **a1, int a2)
{
  int v2; // r4
  bool v3; // zf

  if ( !a1 )
  {
    return EVP_PKEY_CTX_ctrl((int)a1, -1, a2);
  }

  if ( !*a1 )
  {
    return EVP_PKEY_CTX_ctrl((int)a1, -1, a2);
  }

  v2 = **a1;
  v3 = v2 == 6;
  if ( v2 != 6 )
  {
    v3 = v2 == 912;
  }

  if ( !v3 )
  {
    return -1;
  }
  else
  {
    return EVP_PKEY_CTX_ctrl((int)a1, -1, a2);
  }
}
