int __fastcall Curl_pp_statemach(int a1, int a2)
{
  int *v2; // r5
  int v5; // r7
  int v6; // r0
  int v7; // r8
  int v8; // r9
  int v9; // r0
  int v10; // r7
  int result; // r0
  __time_t v12[3]; // [sp+0h] [bp-Ch] BYREF

  v2 = *(int **)(a1 + 44);
  v5 = v2[85];
  v6 = Curl_pp_state_timeout((int *)a1);
  v7 = *v2;
  if ( v6 <= 0 )
  {
    Curl_failf(*v2, "server response timeout");
    return 28;
  }

  if ( v6 >= 1000 )
  {
    v8 = 1000;
  }
  else
  {
    v8 = v6;
  }

  if ( !a2 )
  {
    v8 = 0;
  }

  if ( *(_DWORD *)(a1 + 24) )
  {
    goto LABEL_xA62;
  }

  if ( (!*(_DWORD *)a1 || *(_DWORD *)(a1 + 8) >= *(_DWORD *)(a1 + 4)) && !Curl_ssl_data_pending() )
  {
    if ( !*(_DWORD *)(a1 + 24) )
    {
      v9 = v5;
      v5 = -1;
      goto LABEL_xA66;
    }

LABEL_xA62:
    v9 = -1;

LABEL_xA66:
    v10 = Curl_socket_check(v9, -1, v5, v8);
    if ( !a2 )
    {
      goto LABEL_xA76;
    }

    goto LABEL_xA8A;
  }

  v10 = 1;
  if ( !a2 )
  {
LABEL_xA76:
    if ( v10 == -1 )
    {
      Curl_failf(v7, "select/poll error");
      return 27;
    }
    else
    {
      result = v10;
      if ( v10 )
      {
        return (*(int (__fastcall **)(int *))(a1 + 48))(v2);
      }
    }

    return result;
  }

LABEL_xA8A:
  if ( Curl_pgrsUpdate(v2) )
  {
    return 42;
  }

  curlx_tvnow(v12);
  result = Curl_speedcheck(v7, v12[0], v12[1]);
  if ( !result )
  {
    goto LABEL_xA76;
  }

  return result;
}
