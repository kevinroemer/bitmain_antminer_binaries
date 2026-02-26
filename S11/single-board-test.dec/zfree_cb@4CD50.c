void __fastcall zfree_cb(int a1, void *ptr)
{
  Curl_cfree(ptr);
}
