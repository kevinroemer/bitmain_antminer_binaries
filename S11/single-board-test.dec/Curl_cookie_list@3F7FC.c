int __fastcall Curl_cookie_list(int a1)
{
  int v1; // r3
  int v2; // r7
  _DWORD *v3; // r4
  void *netscape_format; // r5
  _DWORD *appended; // r0

  v1 = *(_DWORD *)(a1 + 1128);
  if ( !v1 )
  {
    return 0;
  }

  v2 = *(_DWORD *)(v1 + 12);
  if ( !v2 )
  {
    return v2;
  }

  v3 = *(_DWORD **)v1;
  if ( !*(_DWORD *)v1 )
  {
    return 0;
  }

  v2 = 0;
  while ( !v3[5] )
  {
LABEL_xF82E:
    v3 = (_DWORD *)*v3;
    if ( !v3 )
    {
      return v2;
    }
  }

  netscape_format = (void *)get_netscape_format((int)v3);
  if ( !netscape_format )
  {
    curl_slist_free_all(v2);
    return 0;
  }

  appended = Curl_slist_append_nodup(v2, (int)netscape_format);
  if ( appended )
  {
    v2 = (int)appended;
    goto LABEL_xF82E;
  }

  Curl_cfree(netscape_format);
  curl_slist_free_all(v2);
  return 0;
}
