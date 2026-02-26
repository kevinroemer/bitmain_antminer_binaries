int __fastcall Curl_http_setup_conn(int a1)
{
  void *v2; // r3

  v2 = Curl_ccalloc(1u, 96u);
  if ( !v2 )
  {
    return 27;
  }

  *(_DWORD *)(*(_DWORD *)a1 + 332) = v2;
  return 0;
}
