int __fastcall EVP_PKEY_get1_RSA(_DWORD *a1)
{
  if ( *a1 == 6 )
  {
    RSA_up_ref(a1[5]);
    return a1[5];
  }
  else
  {
    ERR_put_error(6, 121, 127, (int)"p_lib.c", 279);
    return 0;
  }
}
