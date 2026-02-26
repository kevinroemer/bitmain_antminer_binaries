int __fastcall Curl_pgrsSetUploadSize(int result, __int64 a2)
{
  int v3; // r1
  _QWORD *v4; // r4

  v3 = *(_DWORD *)(result + 1192);
  v4 = (_QWORD *)(result + 1152);
  if ( a2 < 0 )
  {
    *v4 = 0;
    *(_DWORD *)(result + 1192) = v3 & 0xFFFFFFDF;
  }
  else
  {
    *v4 = a2;
    *(_DWORD *)(result + 1192) = v3 | 0x20;
  }

  return result;
}
