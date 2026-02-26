int __fastcall checkprotoprefix(int a1, int a2, int a3)
{
  if ( (*(_DWORD *)(*(_DWORD *)(a2 + 536) + 60) & 0x40000) != 0 )
  {
    return Curl_raw_nequal("RTSP/", a3, 5) != 0;
  }
  else
  {
    return checkhttpprefix(a1, a3);
  }
}
