int __fastcall smtp_getsock(int a1)
{
  return Curl_pp_getsock(a1 + 960);
}
