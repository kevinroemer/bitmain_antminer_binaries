int __fastcall OSSL_STORE_INFO_get0_NAME(_DWORD *a1)
{
  if ( *a1 == 1 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
