void __fastcall Curl_llist_destroy(_DWORD **ptr, int a2)
{
  if ( ptr )
  {
    while ( ptr[3] )
    {
      Curl_llist_remove((int)ptr, ptr[1], a2);
    }

    Curl_cfree(ptr);
  }
}
