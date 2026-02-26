int __fastcall curl_share_cleanup(_DWORD *a1)
{
  void (__fastcall *v2)(_DWORD, int, int, _DWORD); // r5
  int v3; // r5
  void (__fastcall *v4)(_DWORD, int, _DWORD); // r3
  void *v6; // r0
  unsigned int v7; // r6
  void (__fastcall *v8)(_DWORD, int, _DWORD); // r3

  if ( !a1 )
  {
    return 3;
  }

  v2 = (void (__fastcall *)(_DWORD, int, int, _DWORD))a1[2];
  if ( v2 )
  {
    v2(0, 1, 2, a1[4]);
  }

  v3 = a1[1];
  if ( v3 )
  {
    v4 = (void (__fastcall *)(_DWORD, int, _DWORD))a1[3];
    if ( v4 )
    {
      v4(0, 1, a1[4]);
    }

    return 2;
  }
  else
  {
    Curl_hash_destroy((int)(a1 + 5));
    Curl_cookie_cleanup(a1[11]);
    v6 = (void *)a1[12];
    if ( v6 )
    {
      if ( a1[13] )
      {
        v7 = 0;
        do
        {
          ++v7;
          Curl_ssl_kill_session((int)v6 + v3);
          v3 += 88;
          v6 = (void *)a1[12];
        }
        while ( a1[13] > v7 );
      }

      Curl_cfree(v6);
    }

    v8 = (void (__fastcall *)(_DWORD, int, _DWORD))a1[3];
    if ( v8 )
    {
      v8(0, 1, a1[4]);
    }

    Curl_cfree(a1);
    return 0;
  }
}
