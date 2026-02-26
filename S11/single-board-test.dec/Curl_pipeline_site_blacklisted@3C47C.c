int __fastcall Curl_pipeline_site_blacklisted(int a1, int a2)
{
  int v3; // r0
  int *v5; // r0
  int v6; // r4
  _DWORD *v7; // r5
  int v8; // r3

  v3 = *(_DWORD *)(a1 + 64);
  if ( !v3 )
  {
    return 0;
  }

  v5 = (int *)Curl_multi_pipelining_site_bl(v3);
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
    v7 = *(_DWORD **)v6;
    if ( Curl_raw_equal(**(_DWORD **)v6, *(_DWORD *)(a2 + 152)) )
    {
      v8 = *((unsigned __int16 *)v7 + 2);
      if ( v8 == *(_DWORD *)(a2 + 180) )
      {
        break;
      }
    }

    v6 = *(_DWORD *)(v6 + 8);
    if ( !v6 )
    {
      return 0;
    }
  }

  Curl_infof(a1, "Site %s:%d is pipeline blacklisted\n", *(const char **)(a2 + 152), v8);
  return 1;
}
