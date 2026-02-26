int __fastcall SSL_CTX_set_generate_session_id(int a1, int a2)
{
  CRYPTO_THREAD_write_lock(*(_DWORD *)(a1 + 536));
  *(_DWORD *)(a1 + 252) = a2;
  CRYPTO_THREAD_unlock(*(_DWORD *)(a1 + 536));
  return 1;
}
