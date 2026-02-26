int __fastcall close_secondarysocket(int result)
{
  int v1; // r1
  int v2; // r4

  v1 = *(_DWORD *)(result + 344);
  v2 = result;
  if ( v1 != -1 )
  {
    result = Curl_closesocket(result, v1);
    *(_DWORD *)(v2 + 344) = -1;
  }

  *(_BYTE *)(v2 + 503) = 0;
  *(_DWORD *)(v2 + 1132) = 0;
  return result;
}
