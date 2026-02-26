int __fastcall smtp_continue_auth(int a1, const char *a2)
{
  return Curl_pp_sendf(a1 + 960, "%s", a2);
}
