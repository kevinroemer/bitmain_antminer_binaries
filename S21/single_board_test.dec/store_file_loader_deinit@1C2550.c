int store_file_loader_deinit()
{
  return ossl_store_unregister_loader_int((int)file_loader);
}
