int __fastcall Curl_pipeline_server_blacklisted(int a1, const char *a2)
{
  int v3; // r0
  _DWORD **v5; // r0
  _DWORD *v6; // r4
  size_t v7; // r0

  v3 = *(_DWORD *)(a1 + 64);
  if ( !v3 )
  {
    return 0;
  }

  if ( !a2 )
  {
    return 0;
  }

  v5 = (_DWORD **)Curl_multi_pipelining_server_bl(v3);
  if ( !v5 )
  {
    return 0;
  }

  v6 = *v5;
  if ( !*v5 )
  {
    return 0;
  }

  while ( 1 )
  {
    v7 = strlen((const char *)*v6);
    if ( Curl_raw_nequal(*v6, a2, v7) )
    {
      break;
    }

    v6 = (_DWORD *)v6[2];
    if ( !v6 )
    {
      return 0;
    }
  }

  Curl_infof(a1, "Server %s is blacklisted\n", a2);
  return 1;
}
