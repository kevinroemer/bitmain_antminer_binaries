void __fastcall Curl_add_buffer_free(void **ptr)
{
  if ( ptr )
  {
    Curl_cfree(*ptr);
  }

  Curl_cfree(ptr);
}
