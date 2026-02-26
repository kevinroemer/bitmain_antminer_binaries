int __fastcall ftp_state_user_resp_isra_1(int *a1, int a2, int a3, int a4)
{
  int v4; // r3
  const char *v6; // r2
  int result; // r0
  const char *v8; // r2
  _DWORD *v9; // r0
  const char *v10; // r2

  v4 = *a1;
  if ( a2 == 331 )
  {
    if ( a1[266] != 3 )
    {
LABEL_x3DC:
      v6 = *(const char **)(v4 + 868);
      if ( v6 && !*(_BYTE *)(v4 + 34420) )
      {
        result = Curl_pp_sendf(a1 + 240, "%s", v6);
        if ( !result )
        {
          *(_BYTE *)(*a1 + 34420) = 1;
          a1[266] = 3;
        }
      }
      else
      {
        Curl_failf(*a1, "Access denied: %03d", a2);
        return 67;
      }

      return result;
    }

    v8 = *(const char **)(*(_DWORD *)(*a1 + 332) + 8);
    v9 = a1 + 240;
    if ( !v8 )
    {
      v8 = &ptr;
    }

    result = Curl_pp_sendf(v9, "PASS %s", v8, &ptr, a4);
    if ( !result )
    {
      a1[266] = 4;
    }
  }
  else
  {
    if ( (unsigned int)(a2 - 200) <= 99 )
    {
      return ftp_state_loggedin((int)a1);
    }

    if ( a2 != 332 )
    {
      goto LABEL_x3DC;
    }

    v10 = *(const char **)(v4 + 864);
    if ( v10 )
    {
      result = Curl_pp_sendf(a1 + 240, "ACCT %s", v10);
      if ( !result )
      {
        a1[266] = 5;
      }
    }
    else
    {
      Curl_failf(*a1, "ACCT requested but none available");
      return 67;
    }
  }

  return result;
}
