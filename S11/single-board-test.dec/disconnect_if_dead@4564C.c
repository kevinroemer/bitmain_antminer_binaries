int __fastcall disconnect_if_dead(int a1, int a2)
{
  int v5; // r2

  if ( *(_DWORD *)(*(_DWORD *)(a1 + 604) + 12) + *(_DWORD *)(*(_DWORD *)(a1 + 600) + 12) )
  {
    return 0;
  }

  if ( *(_BYTE *)(a1 + 64) )
  {
    return 0;
  }

  if ( !((*(_DWORD *)(*(_DWORD *)(a1 + 536) + 60) & 0x40000) != 0
       ? Curl_rtsp_connisdead()
       : Curl_socket_check(*(_DWORD *)(a1 + 340), -1, -1, 0) != 0) )
  {
    return 0;
  }

  v5 = *(_DWORD *)(a1 + 68);
  *(_DWORD *)a1 = a2;
  Curl_infof(a2, "Connection %ld seems to be dead!\n", v5);
  Curl_disconnect(a1, 1);
  return 1;
}
