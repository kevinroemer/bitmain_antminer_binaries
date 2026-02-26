int __fastcall select_next_proto_cb(int a1, _DWORD *a2, _BYTE *a3, int a4, unsigned int a5, int *a6)
{
  int v9; // r4

  if ( a5 <= 7 )
  {
LABEL_xE60:
    Curl_infof(*a6, "NPN, no overlap, use HTTP1.1\n");
    *a2 = "http/1.1";
    *a3 = 8;
    a6[285] = 2;
    return 0;
  }
  else
  {
    v9 = 0;
    while ( memcmp((const void *)(a4 + v9 + 1), "http/1.1", 8u) )
    {
      v9 += *(unsigned __int8 *)(a4 + v9) + 1;
      if ( a5 < v9 + 8 )
      {
        goto LABEL_xE60;
      }
    }

    *a2 = a4 + v9 + 1;
    *a3 = *(_BYTE *)(a4 + v9);
    Curl_infof(*a6, "NPN, negotiated HTTP1.1\n");
    a6[285] = 2;
    return 0;
  }
}
