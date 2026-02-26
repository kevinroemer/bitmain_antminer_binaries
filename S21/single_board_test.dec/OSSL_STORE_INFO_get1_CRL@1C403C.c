int __fastcall OSSL_STORE_INFO_get1_CRL(_DWORD *a1)
{
  if ( *a1 == 5 )
  {
    X509_CRL_up_ref(a1[1]);
    return a1[1];
  }
  else
  {
    ERR_put_error(44, 102, 101, (int)"crypto/store/store_lib.c", 439);
    return 0;
  }
}
