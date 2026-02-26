int __fastcall Curl_rtsp_connisdead(int a1)
{
  int result; // r0
  _DWORD **v2; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD **)a1;
  result = Curl_socket_check(*(_DWORD *)(a1 + 340), -1, -1, 0);
  if ( result )
  {
    return (result & 4) != 0 || (result & 1) == 0 || !*v2 || Curl_getconnectinfo(*v2, &v2) == -1;
  }

  return result;
}
