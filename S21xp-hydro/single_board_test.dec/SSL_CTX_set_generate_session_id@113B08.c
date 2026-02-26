int __fastcall SSL_CTX_set_generate_session_id(int a1, int a2)
{
  CRYPTO_lock(9, 12, "ssl_lib.c", 458);
  *(_DWORD *)(a1 + 236) = a2;
  CRYPTO_lock(10, 12, "ssl_lib.c", 460);
  return 1;
}
