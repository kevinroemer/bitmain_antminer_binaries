int SSL_COMP_free_compression_methods()
{
  void *v0; // r0

  v0 = (void *)ssl_comp_methods[0];
  ssl_comp_methods[0] = 0;
  return sk_pop_free(v0);
}
