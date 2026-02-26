int __fastcall SSL_client_hello_get0_compression_methods(int a1, _DWORD *a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 1480);
  if ( !v2 )
  {
    return 0;
  }

  if ( a2 )
  {
    *a2 = v2 + 348;
    v2 = *(_DWORD *)(a1 + 1480);
  }

  return *(_DWORD *)(v2 + 344);
}
