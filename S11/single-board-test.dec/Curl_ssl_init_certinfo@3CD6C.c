int __fastcall Curl_ssl_init_certinfo(int a1, size_t a2)
{
  void *v4; // r3

  Curl_ssl_free_certinfo(a1);
  v4 = Curl_ccalloc(a2, 4u);
  if ( !v4 )
  {
    return 27;
  }

  *(_DWORD *)(a1 + 34700) = a2;
  *(_DWORD *)(a1 + 34704) = v4;
  return 0;
}
