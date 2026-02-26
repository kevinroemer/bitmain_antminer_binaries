int __fastcall pop3_perform_auth(int a1, int a2, int a3)
{
  int v3; // r0

  v3 = a1 + 960;
  if ( a3 )
  {
    return Curl_pp_sendf(v3, "AUTH %s %s", a2);
  }
  else
  {
    return Curl_pp_sendf(v3, "AUTH %s", a2);
  }
}
