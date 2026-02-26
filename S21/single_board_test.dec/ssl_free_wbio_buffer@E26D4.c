int __fastcall ssl_free_wbio_buffer(int a1)
{
  if ( !*(_DWORD *)(a1 + 16) )
  {
    return 1;
  }

  *(_DWORD *)(a1 + 12) = BIO_pop(*(_DWORD *)(a1 + 12));
  BIO_free(*(_DWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 16) = 0;
  return 1;
}
