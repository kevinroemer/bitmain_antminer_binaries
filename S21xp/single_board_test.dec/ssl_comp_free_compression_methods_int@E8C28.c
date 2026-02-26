int ssl_comp_free_compression_methods_int()
{
  int v0; // r0

  v0 = ssl_comp_methods[0];
  ssl_comp_methods[0] = 0;
  return OPENSSL_sk_pop_free(v0, cmeth_free);
}
