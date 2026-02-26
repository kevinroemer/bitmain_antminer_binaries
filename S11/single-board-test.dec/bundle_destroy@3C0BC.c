void __fastcall bundle_destroy(_DWORD *ptr)
{
  void *v2; // r0

  if ( ptr )
  {
    v2 = (void *)ptr[2];
    if ( v2 )
    {
      Curl_llist_destroy(v2);
      ptr[2] = 0;
    }

    Curl_cfree(ptr);
  }
}
