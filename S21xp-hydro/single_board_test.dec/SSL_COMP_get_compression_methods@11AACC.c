int SSL_COMP_get_compression_methods()
{
  load_builtin_compressions();
  return ssl_comp_methods[0];
}
