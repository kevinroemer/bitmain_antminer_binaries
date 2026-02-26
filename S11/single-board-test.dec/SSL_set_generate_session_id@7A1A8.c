int __fastcall SSL_set_generate_session_id(int a1, int a2)
{
  CRYPTO_lock(9, 16, "ssl_lib.c", 466);
  *(_DWORD *)(a1 + 196) = a2;
  CRYPTO_lock(10, 16, "ssl_lib.c", 468);
  return 1;
}
