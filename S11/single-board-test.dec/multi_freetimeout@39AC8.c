void __fastcall multi_freetimeout(int a1, void *ptr)
{
  Curl_cfree(ptr);
}
