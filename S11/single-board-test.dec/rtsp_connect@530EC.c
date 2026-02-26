int __fastcall rtsp_connect(int *a1, _BYTE *a2)
{
  int v3; // r5
  int result; // r0

  v3 = *a1;
  result = Curl_http_connect((int)a1, a2);
  if ( !*(_DWORD *)(v3 + 34464) )
  {
    *(_DWORD *)(v3 + 34464) = 1;
  }

  if ( !*(_DWORD *)(v3 + 34468) )
  {
    *(_DWORD *)(v3 + 34468) = 1;
  }

  a1[242] = -1;
  return result;
}
