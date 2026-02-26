int __fastcall Curl_multi_connchanged(int result)
{
  *(_BYTE *)(result + 100) = 1;
  return result;
}
