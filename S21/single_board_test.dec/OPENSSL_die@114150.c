void __fastcall __noreturn OPENSSL_die(const char *a1, const char *a2, int a3)
{
  OPENSSL_showfatal("%s:%d: OpenSSL internal error: %s\n", a2, a3, a1);
  abort();
}
