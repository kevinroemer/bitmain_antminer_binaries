int __fastcall OSSL_STORE_INFO_get0_CRL(_DWORD *a1)
{
  if ( *a1 == 5 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
