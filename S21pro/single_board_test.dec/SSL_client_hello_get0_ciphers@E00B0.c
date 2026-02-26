int __fastcall SSL_client_hello_get0_ciphers(int a1, _DWORD *a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 1480);
  if ( !v2 )
  {
    return 0;
  }

  if ( a2 )
  {
    *a2 = *(_DWORD *)(v2 + 336);
    v2 = *(_DWORD *)(a1 + 1480);
  }

  return *(_DWORD *)(v2 + 340);
}
