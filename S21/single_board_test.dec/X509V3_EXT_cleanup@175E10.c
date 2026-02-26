void X509V3_EXT_cleanup()
{
  OPENSSL_sk_pop_free(ext_list, (void (__fastcall *)(int))ext_list_free);
  ext_list = 0;
}
