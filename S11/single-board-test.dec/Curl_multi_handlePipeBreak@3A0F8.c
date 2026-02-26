int __fastcall Curl_multi_handlePipeBreak(int result)
{
  *(_DWORD *)(result + 8) = 0;
  return result;
}
