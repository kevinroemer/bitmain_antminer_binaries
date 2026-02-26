void __fastcall wc_data_dtor(void *ptr)
{
  if ( ptr )
  {
    Curl_ftp_parselist_data_free();
  }

  Curl_cfree(ptr);
}
