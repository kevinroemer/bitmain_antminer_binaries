int __fastcall https_connecting(int a1, _BYTE *a2)
{
  int result; // r0

  result = Curl_ssl_connect_nonblocking((_DWORD *)a1, 0, a2);
  if ( result )
  {
    *(_BYTE *)(a1 + 493) = 1;
  }

  return result;
}
