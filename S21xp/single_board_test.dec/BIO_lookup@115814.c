int __fastcall BIO_lookup(const char *a1, const char *a2, int a3, int a4, int a5, struct addrinfo **pai)
{
  return BIO_lookup_ex(a1, a2, a3, a4, a5, 0, pai);
}
