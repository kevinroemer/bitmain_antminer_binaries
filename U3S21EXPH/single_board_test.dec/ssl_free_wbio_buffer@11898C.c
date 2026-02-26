int __fastcall ssl_free_wbio_buffer(int result)
{
  int v1; // r3
  int v2; // r4
  int v3; // r0

  v1 = *(_DWORD *)(result + 20);
  v2 = result;
  if ( v1 )
  {
    if ( v1 == *(_DWORD *)(result + 16) )
    {
      v3 = BIO_pop(*(_DWORD *)(result + 20));
      v1 = *(_DWORD *)(v2 + 20);
      *(_DWORD *)(v2 + 16) = v3;
    }

    result = BIO_free(v1);
    *(_DWORD *)(v2 + 20) = 0;
  }

  return result;
}
