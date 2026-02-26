int __fastcall ftp_state_type_resp_part_5(_DWORD *a1, int a2)
{
  int v3; // r4
  int v5; // r4
  char *v6; // r6
  const char *v7; // r1
  const char *v8; // r2
  const char *v9; // r3
  char *v10; // r0
  char *v11; // r7
  unsigned int v12; // r2
  const char *v13; // r7
  const char *v14; // r0
  char *v15; // r0

  switch ( a2 )
  {
    case 19:
      return ftp_state_size(a1);

    case 20:
      v5 = *a1;
      if ( *(_DWORD *)(*a1 + 744) == 2 )
      {
        v13 = *(const char **)(v5 + 34444);
        if ( v13 )
        {
          v6 = (char *)*(unsigned __int8 *)v13;
          if ( *v13 )
          {
            if ( strchr(*(const char **)(v5 + 34444), 47) )
            {
              v14 = Curl_cstrdup(v13);
              v6 = (char *)v14;
              if ( !v14 )
              {
                return 27;
              }

              if ( v14[strlen(v14) - 1] != 47 )
              {
                v15 = strrchr(v6, 47);
                if ( v15 )
                {
                  v15[1] = 0;
                }
              }
            }
            else
            {
              v6 = nullptr;
            }
          }
        }
        else
        {
          v6 = nullptr;
        }
      }
      else
      {
        v6 = nullptr;
      }

      v7 = *(const char **)(v5 + 848);
      if ( !v7 )
      {
        if ( *(_BYTE *)(v5 + 765) )
        {
          v7 = "NLST";
        }
        else
        {
          v7 = "LIST";
        }
      }

      if ( v6 )
      {
        v8 = " ";
        v9 = v6;
      }
      else
      {
        v8 = &ptr;
        v9 = &ptr;
      }

      v10 = curl_maprintf("%s%s%s", v7, v8, v9);
      v11 = v10;
      if ( v10 )
      {
        v3 = Curl_pp_sendf(a1 + 240, "%s", v10);
        Curl_cfree(v6);
        Curl_cfree(v11);
        if ( !v3 )
        {
          a1[266] = 31;
        }
      }
      else
      {
        v3 = 27;
        Curl_cfree(v6);
      }

      return v3;

    case 21:
      v12 = 13;
      break;

    case 22:
      v12 = 14;
      break;

    default:
      return 0;
  }

  return ftp_state_quote((int)a1, 1, v12);
}
