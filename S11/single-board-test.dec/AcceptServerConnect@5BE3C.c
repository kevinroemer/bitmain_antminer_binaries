int __fastcall AcceptServerConnect(int a1)
{
  int v1; // r5
  int v3; // r6
  int v5; // r8
  int v6; // r2
  int v7; // r3
  int (__fastcall *v8)(_DWORD, int); // r3
  socklen_t len; // [sp+4h] [bp-84h] BYREF
  struct sockaddr addr; // [sp+8h] [bp-80h] BYREF

  v1 = *(_DWORD *)(a1 + 344);
  v3 = *(_DWORD *)a1;
  len = 128;
  if ( getsockname(v1, &addr, &len) )
  {
    Curl_closesocket(a1, v1);

LABEL_xE68:
    Curl_failf(v3, "Error accept()ing server connect");
    return 30;
  }

  len = 128;
  v5 = accept(v1, &addr, &len);
  Curl_closesocket(a1, v1);
  if ( v5 == -1 )
  {
    goto LABEL_xE68;
  }

  Curl_infof(v3, "Connection accepted from server\n");
  *(_BYTE *)(a1 + 501) = 0;
  *(_DWORD *)(a1 + 344) = v5;
  curlx_nonblock(v5, 1, v6, v7);
  v8 = *(int (__fastcall **)(_DWORD, int))(v3 + 464);
  *(_BYTE *)(a1 + 357) = 1;
  if ( !v8 || !v8(*(_DWORD *)(v3 + 468), v5) )
  {
    return 0;
  }

  close_secondarysocket(a1);
  return 42;
}
