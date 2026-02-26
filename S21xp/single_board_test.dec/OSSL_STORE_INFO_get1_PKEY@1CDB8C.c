int __fastcall OSSL_STORE_INFO_get1_PKEY(_DWORD *a1)
{
  if ( *a1 == 3 )
  {
    EVP_PKEY_up_ref(a1[1]);
    return a1[1];
  }
  else
  {
    ERR_put_error(44, 105, 102, (int)"crypto/store/store_lib.c", 403);
    return 0;
  }
}
