int __fastcall SSL_get_wbio(int a1)
{
  if ( *(_DWORD *)(a1 + 16) )
  {
    return BIO_next(*(_DWORD *)(a1 + 16));
  }
  else
  {
    return *(_DWORD *)(a1 + 12);
  }
}
