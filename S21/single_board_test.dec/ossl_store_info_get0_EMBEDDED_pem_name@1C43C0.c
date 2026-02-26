int __fastcall ossl_store_info_get0_EMBEDDED_pem_name(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    return a1[2];
  }
  else
  {
    return 0;
  }
}
