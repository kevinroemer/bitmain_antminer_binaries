_QWORD *__fastcall Curl_pgrsSetDownloadCounter(int a1, __int64 a2)
{
  _QWORD *result; // r0

  result = (_QWORD *)(a1 + 1160);
  *result = a2;
  return result;
}
