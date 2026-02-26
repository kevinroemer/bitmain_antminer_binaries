int __fastcall OSSL_STORE_INFO_get0_NAME_description(_DWORD *a1)
{
  if ( *a1 == 1 )
  {
    return a1[2];
  }
  else
  {
    return 0;
  }
}
