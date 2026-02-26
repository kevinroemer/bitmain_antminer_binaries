int __fastcall ntlm_wb_response(int a1, const char *a2, int a3)
{
  char *v6; // r6
  size_t v7; // r4
  ssize_t v8; // r0
  unsigned int v10; // r4
  char *i; // r9
  ssize_t v12; // r3
  char *v13; // r0
  bool v14; // zf
  int v15; // r3

  v6 = (char *)Curl_cmalloc(1024u);
  v7 = strlen(a2);
  if ( !v6 )
  {
    return 27;
  }

  while ( v7 )
  {
    v8 = send(*(_DWORD *)(a1 + 676), a2, v7, 16384);
    if ( v8 == -1 )
    {
      if ( *_errno_location() != 4 )
      {
        goto LABEL_x880;
      }
    }
    else
    {
      a2 += v8;
      v7 -= v8;
    }
  }

  v10 = 0;
  for ( i = v6; ; i = &v13[v10] )
  {
    while ( 1 )
    {
      v12 = recv(*(_DWORD *)(a1 + 676), i, 1024u, 0);
      if ( v12 != -1 )
      {
        break;
      }

      if ( *_errno_location() != 4 )
      {
        goto LABEL_x880;
      }
    }

    v10 += v12;
    if ( !v12 )
    {
      goto LABEL_x880;
    }

    if ( v6[v10 - 1] == 10 )
    {
      v6[v10 - 1] = 0;
      v14 = v10 == 3;
      if ( v10 == 3 )
      {
        v14 = a3 == 1;
      }

      if ( !v14 && v10 > 3 )
      {
        if ( a3 == 1 )
        {
          if ( *v6 == 89 && v6[1] == 82 )
          {
LABEL_x914:
            if ( v6[2] != 32 )
            {
              goto LABEL_x880;
            }

            goto LABEL_x91A;
          }
        }
        else
        {
          if ( a3 != 2 )
          {
LABEL_x91A:
            *(_DWORD *)(a1 + 688) = curl_maprintf("NTLM %.*s", v10 - 4, v6 + 3);
            Curl_cfree(v6);
            return 0;
          }

          v15 = (unsigned __int8)*v6;
          if ( v15 == 75 )
          {
            if ( v6[1] == 75 )
            {
              goto LABEL_x914;
            }
          }

          else if ( v15 == 65 && v6[1] == 70 )
          {
            goto LABEL_x914;
          }
        }
      }

LABEL_x880:
      Curl_cfree(v6);
      return 9;
    }

    v13 = (char *)Curl_crealloc(v6, v10 + 1024);
    if ( !v13 )
    {
      break;
    }

    v6 = v13;
  }

  Curl_cfree(v6);
  return 27;
}
