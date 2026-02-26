int __fastcall rtsp_disconnect(int a1)
{
  Curl_cfree(*(void **)(a1 + 960));
  *(_DWORD *)(a1 + 960) = 0;
  return 0;
}
