int __fastcall Curl_pgrsResetTimesSizes(int result)
{
  *(_DWORD *)(result + 1192) &= 4294967199u;
  *(_QWORD *)(result + 1224) = 0;
  *(_QWORD *)(result + 1232) = 0;
  *(_QWORD *)(result + 1248) = 0;
  *(_QWORD *)(result + 1256) = 0;
  *(_QWORD *)(result + 1144) = 0;
  *(_QWORD *)(result + 1152) = 0;
  return result;
}
