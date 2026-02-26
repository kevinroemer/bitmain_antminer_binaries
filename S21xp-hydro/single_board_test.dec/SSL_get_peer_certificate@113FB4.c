int __fastcall SSL_get_peer_certificate(int a1)
{
  int v1; // r4

  if ( !a1 )
  {
    return 0;
  }

  v1 = *(_DWORD *)(a1 + 192);
  if ( v1 )
  {
    v1 = *(_DWORD *)(v1 + 156);
    if ( v1 )
    {
      CRYPTO_add_lock(v1 + 16, 1, 3, "ssl_lib.c", 889);
    }
  }

  return v1;
}
