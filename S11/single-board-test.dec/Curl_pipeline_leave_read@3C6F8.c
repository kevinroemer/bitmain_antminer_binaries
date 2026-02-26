int __fastcall Curl_pipeline_leave_read(int result)
{
  *(_BYTE *)(result + 596) = 0;
  return result;
}
