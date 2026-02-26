bool ENGINE_load_builtin_engines()
{
  return OPENSSL_init_crypto(30208, 0, 0);
}
