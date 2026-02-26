int __fastcall OSSL_STORE_INFO_get0_PKEY(_DWORD *a1)
{
  if ( *a1 == 3 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
