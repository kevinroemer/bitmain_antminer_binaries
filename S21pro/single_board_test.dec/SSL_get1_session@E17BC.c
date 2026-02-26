int __fastcall SSL_get1_session(int a1)
{
  int v2; // r5

  CRYPTO_THREAD_read_lock(*(_DWORD *)(a1 + 3944));
  v2 = *(_DWORD *)(a1 + 1140);
  if ( v2 )
  {
    SSL_SESSION_up_ref(*(_DWORD *)(a1 + 1140));
  }

  CRYPTO_THREAD_unlock(*(_DWORD *)(a1 + 3944));
  return v2;
}
