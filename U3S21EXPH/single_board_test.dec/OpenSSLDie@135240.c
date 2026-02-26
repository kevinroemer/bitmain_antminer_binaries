void __fastcall __noreturn OpenSSLDie(const char *a1, int a2, const char *a3)
{
  OPENSSL_showfatal("%s(%d): OpenSSL internal error, assertion failed: %s\n", a1, a2, a3);
  abort();
}
