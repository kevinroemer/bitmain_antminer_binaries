int __fastcall Curl_pgrsSetDownloadSize(int result, __int64 a2)
{
  int v3; // r1
  _QWORD *v4; // r4

  v3 = *(_DWORD *)(result + 1192);
  v4 = (_QWORD *)(result + 1144);
  if ( a2 < 0 )
  {
    *v4 = 0;
    *(_DWORD *)(result + 1192) = v3 & 0xFFFFFFBF;
  }
  else
  {
    *v4 = a2;
    *(_DWORD *)(result + 1192) = v3 | 0x40;
  }

  return result;
}
