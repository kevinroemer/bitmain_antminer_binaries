int __fastcall Curl_pp_disconnect(void **a1)
{
  Curl_cfree(*a1);
  *a1 = nullptr;
  return 0;
}
