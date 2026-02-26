int __fastcall SSL_CTX_set_tlsext_use_srtp(int a1, const char *a2)
{
  return ssl_ctx_make_profiles(a2, (_DWORD *)(a1 + 436));
}
