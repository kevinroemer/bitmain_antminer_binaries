size_t __fastcall SSL_get_peer_finished(int a1, void *dest, size_t a3)
{
  int v3; // r3
  size_t v4; // r4

  v3 = *(_DWORD *)(a1 + 88);
  if ( !v3 )
  {
    return 0;
  }

  v4 = *(_DWORD *)(v3 + 824);
  if ( a3 >= v4 )
  {
    a3 = *(_DWORD *)(v3 + 824);
  }

  memcpy(dest, (const void *)(v3 + 696), a3);
  return v4;
}
