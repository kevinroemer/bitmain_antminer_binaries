int __fastcall OSSL_STORE_INFO_get1_PARAMS(_DWORD *a1)
{
  if ( *a1 == 2 )
  {
    EVP_PKEY_up_ref(a1[1]);
    return a1[1];
  }
  else
  {
    ERR_put_error(44, 104, 104, (int)"crypto/store/store_lib.c", 385);
    return 0;
  }
}
