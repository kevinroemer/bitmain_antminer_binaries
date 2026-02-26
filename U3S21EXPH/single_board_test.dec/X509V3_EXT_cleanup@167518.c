void X509V3_EXT_cleanup()
{
  sk_pop_free((int *)ext_list, (void (__fastcall *)(int))ext_list_free);
  ext_list = 0;
}
