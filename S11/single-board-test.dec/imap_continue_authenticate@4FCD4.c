int __fastcall imap_continue_authenticate(int a1, const char *a2)
{
  return Curl_pp_sendf(a1 + 960, "%s", a2);
}
