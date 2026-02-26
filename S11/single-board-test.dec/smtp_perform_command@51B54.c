int __fastcall smtp_perform_command(int *a1)
{
  int v1; // r3
  _DWORD *v3; // r0
  int v4; // r3
  const char **v5; // r1
  const char *v6; // r2
  int result; // r0

  v1 = *a1;
  v3 = a1 + 240;
  v4 = *(_DWORD *)(v1 + 332);
  v5 = *(const char ***)(v4 + 8);
  v6 = *(const char **)(v4 + 4);
  if ( v5 )
  {
    if ( v6 && *v6 )
    {
      result = Curl_pp_sendf(v3, "%s %s", v6, *v5);
    }
    else
    {
      result = Curl_pp_sendf(v3, "%s %s", "VRFY", *v5);
    }
  }
  else
  {
    if ( !v6 || !*v6 )
    {
      v6 = "HELP";
    }

    result = Curl_pp_sendf(v3, "%s", v6);
  }

  if ( !result )
  {
    a1[254] = 7;
  }

  return result;
}
