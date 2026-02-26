int __fastcall OSSL_STORE_INFO_get0_PARAMS(_DWORD *a1)
{
  if ( *a1 == 2 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
