bool ossl_store_file_loader_init()
{
  _BOOL4 v0; // r4

  v0 = ossl_store_register_loader_int((unsigned __int8 **)&file_loader);
  OPENSSL_atexit((int)store_file_loader_deinit);
  return v0;
}
