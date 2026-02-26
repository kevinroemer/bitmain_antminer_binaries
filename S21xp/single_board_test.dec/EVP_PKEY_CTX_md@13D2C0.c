int __fastcall EVP_PKEY_CTX_md(int a1, int a2, int a3, int a4)
{
  if ( a4 && EVP_get_digestbyname(a4) )
  {
    return EVP_PKEY_CTX_ctrl(a1, -1, a2);
  }

  ERR_put_error(6, 168, 152, (int)"crypto/evp/pmeth_lib.c", 453);
  return 0;
}
