int __fastcall pop3_perform_user(int a1)
{
  int result; // r0
  const char *v3; // r2

  result = *(unsigned __int8 *)(a1 + 497);
  if ( result )
  {
    v3 = *(const char **)(a1 + 288);
    if ( !v3 )
    {
      v3 = &ptr;
    }

    result = Curl_pp_sendf(a1 + 960, "USER %s", v3, &ptr);
    if ( !result )
    {
      *(_DWORD *)(a1 + 1016) = 7;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1016) = 0;
  }

  return result;
}
