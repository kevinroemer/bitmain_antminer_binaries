size_t __fastcall SSL_SESSION_get_master_key(int a1, void *dest, size_t n)
{
  size_t v3; // r4

  if ( !n )
  {
    return *(_DWORD *)(a1 + 4);
  }

  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 >= n )
  {
    v3 = n;
  }

  memcpy(dest, (const void *)(a1 + 72), v3);
  return v3;
}
