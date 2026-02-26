void __fastcall server_blacklist_llist_dtor(int a1, void *ptr)
{
  Curl_cfree(ptr);
}
