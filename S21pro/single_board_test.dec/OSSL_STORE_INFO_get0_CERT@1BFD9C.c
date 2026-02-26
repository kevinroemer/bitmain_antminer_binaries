int __fastcall OSSL_STORE_INFO_get0_CERT(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
