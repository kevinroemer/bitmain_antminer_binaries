int __fastcall smtp_perform_rcpt_to(int *a1)
{
  int v1; // r3
  _DWORD *v3; // r0
  int result; // r0

  v1 = *a1;
  v3 = a1 + 240;
  if ( ***(_BYTE ***)(*(_DWORD *)(v1 + 332) + 8) == 60 )
  {
    result = Curl_pp_sendf(v3, "RCPT TO:%s");
  }
  else
  {
    result = Curl_pp_sendf(v3, "RCPT TO:<%s>");
  }

  if ( !result )
  {
    a1[254] = 9;
  }

  return result;
}
