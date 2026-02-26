int OPENSSL_add_all_algorithms_noconf()
{
  int v0; // r0

  OPENSSL_cpuid_setup();
  v0 = OpenSSL_add_all_ciphers();
  return OpenSSL_add_all_digests(v0);
}
