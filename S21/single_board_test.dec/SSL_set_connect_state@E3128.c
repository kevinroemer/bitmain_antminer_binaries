int __fastcall SSL_set_connect_state(_DWORD *a1)
{
  a1[7] = 0;
  a1[10] = 0;
  ossl_statem_clear(a1);
  a1[6] = *(_DWORD *)(a1[1] + 28);
  ssl_clear_cipher_ctx(a1);
  ssl_clear_hash_ctx(a1 + 248);
  return ssl_clear_hash_ctx(a1 + 256);
}
