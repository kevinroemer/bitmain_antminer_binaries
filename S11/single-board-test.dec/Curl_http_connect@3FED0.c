int __fastcall Curl_http_connect(int a1, _BYTE *a2)
{
  int result; // r0

  *(_BYTE *)(a1 + 493) = 0;
  result = Curl_proxy_connect();
  if ( !result && *(_DWORD *)(a1 + 1128) != 1 )
  {
    if ( (*(_DWORD *)(*(_DWORD *)(a1 + 540) + 64) & 1) != 0 )
    {
      return https_connecting(a1, a2);
    }
    else
    {
      *a2 = 1;
    }
  }

  return result;
}
