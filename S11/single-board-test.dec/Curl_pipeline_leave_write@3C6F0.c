int __fastcall Curl_pipeline_leave_write(int result)
{
  *(_BYTE *)(result + 597) = 0;
  return result;
}
