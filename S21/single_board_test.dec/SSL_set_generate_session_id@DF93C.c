int __fastcall SSL_set_generate_session_id(int a1, int a2)
{
  CRYPTO_THREAD_write_lock(*(_DWORD *)(a1 + 3944));
  *(_DWORD *)(a1 + 1156) = a2;
  CRYPTO_THREAD_unlock(*(_DWORD *)(a1 + 3944));
  return 1;
}
