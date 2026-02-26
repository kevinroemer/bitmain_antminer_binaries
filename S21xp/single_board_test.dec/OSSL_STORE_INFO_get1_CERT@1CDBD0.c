int __fastcall OSSL_STORE_INFO_get1_CERT(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    X509_up_ref(a1[1]);
    return a1[1];
  }
  else
  {
    ERR_put_error(44, 101, 100, (int)"crypto/store/store_lib.c", 421);
    return 0;
  }
}
