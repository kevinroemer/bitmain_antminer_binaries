void __fastcall Curl_ftp_parselist_data_free(void **a1)
{
  Curl_cfree(*a1);
  *a1 = nullptr;
}
