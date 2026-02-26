int __fastcall ossl_store_info_get0_EMBEDDED_buffer(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
