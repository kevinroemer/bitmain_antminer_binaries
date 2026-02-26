int __fastcall Curl_cookie_loadfiles(int result)
{
  int v1; // r4
  const char **v2; // r5
  _DWORD *v3; // r0

  v1 = result;
  v2 = *(const char ***)(result + 1120);
  if ( v2 )
  {
    Curl_share_lock(result, 2, 2);
    do
    {
      v3 = Curl_cookie_init(v1, *v2, *(_DWORD **)(v1 + 1128), *(_BYTE *)(v1 + 589));
      if ( v3 )
      {
        *(_DWORD *)(v1 + 1128) = v3;
      }
      else
      {
        Curl_infof(v1, "ignoring failed cookie_init for %s\n", *v2);
      }

      v2 = (const char **)v2[1];
    }
    while ( v2 );

    curl_slist_free_all(*(_DWORD *)(v1 + 1120));
    *(_DWORD *)(v1 + 1120) = 0;
    return Curl_share_unlock(v1, 2);
  }

  return result;
}
