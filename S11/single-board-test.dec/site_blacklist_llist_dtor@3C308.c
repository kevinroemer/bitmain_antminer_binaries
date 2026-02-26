int __fastcall site_blacklist_llist_dtor(int a1, void **a2)
{
  void (*v3)(void *); // r3

  Curl_cfree(*a2);
  v3 = Curl_cfree;
  *a2 = nullptr;
  return ((int (__fastcall *)(void **))v3)(a2);
}
