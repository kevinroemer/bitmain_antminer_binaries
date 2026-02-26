int __fastcall rtsp_done(int *a1, int a2, int a3)
{
  int v4; // r4
  int v5; // r5
  int v6; // r6
  int v7; // r2
  int v8; // r3

  v4 = *a1;
  v5 = *(_DWORD *)(*a1 + 332);
  if ( *(_DWORD *)(*a1 + 1036) == 11 )
  {
    a3 = 1;
  }

  v6 = Curl_http_done(a1, a2, a3);
  if ( v5 )
  {
    v7 = *(_DWORD *)(v5 + 96);
    v8 = *(_DWORD *)(v5 + 100);
    if ( *(_DWORD *)(v4 + 1036) == 11 )
    {
      if ( a1[242] == -1 )
      {
        Curl_infof(v4, "Got an RTP Receive with a CSeq of %ld\n", *(_DWORD *)(v5 + 100));
      }
    }

    else if ( v7 != v8 )
    {
      v6 = 85;
      Curl_failf(v4, "The CSeq of this request %ld did not match the response %ld", v7, v8);
    }
  }

  return v6;
}
