int __fastcall Curl_parsenetrc(int a1, char **a2, void **a3, int a4)
{
  char *v5; // r1
  int v8; // r9
  int v9; // r6
  int v10; // r7
  int v11; // r4
  char *v12; // r11
  char *v13; // r0
  int v14; // r0
  int v15; // r3
  char *v16; // r0
  char *v18; // r0
  int v19; // r0
  int v20; // r3
  char *v21; // r4
  char *v22; // r6
  __uid_t v23; // r0
  int v24; // [sp+Ch] [bp-430h]
  int v25; // [sp+10h] [bp-42Ch]
  FILE *stream; // [sp+14h] [bp-428h]
  char *save_ptr; // [sp+18h] [bp-424h] BYREF
  struct passwd resultbuf; // [sp+1Ch] [bp-420h] BYREF
  char s[1028]; // [sp+38h] [bp-404h] BYREF

  v5 = *a2;
  v8 = (int)v5;
  if ( v5 )
  {
    v8 = (unsigned __int8)*v5;
    if ( *v5 )
    {
      v8 = 1;
    }
  }

  if ( a4 )
  {
    stream = (FILE *)fopen64(a4, "r");
  }
  else
  {
    v21 = curl_getenv("HOME");
    if ( !v21 )
    {
      v23 = geteuid();
      if ( getpwuid_r(v23, &resultbuf, s, 1024u, (struct passwd **)&save_ptr) || !save_ptr )
      {
        return 1;
      }

      v9 = 27;
      v21 = Curl_cstrdup(resultbuf.pw_dir);
      if ( !v21 )
      {
        return v9;
      }
    }

    v22 = curl_maprintf("%s%s%s", v21, ::s, ".netrc");
    Curl_cfree(v21);
    if ( !v22 )
    {
      return -1;
    }

    stream = (FILE *)fopen64(v22, "r");
    Curl_cfree(v22);
  }

  if ( !stream )
  {
    return 1;
  }

  v9 = 1;
  v10 = 0;
  v11 = 0;
  v24 = 0;
  v25 = 0;

LABEL_x556:
  while ( fgets(s, 256, stream) )
  {
    v12 = _strtok_r(s, " \t\n", &save_ptr);
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = *a2;
        if ( *a2 )
        {
          if ( *v13 && *a3 && *(_BYTE *)*a3 )
          {
            goto LABEL_x636;
          }
        }

        if ( v11 == 1 )
        {
          v14 = Curl_raw_equal(a1, v12);
          if ( v14 )
          {
            v9 = 0;
          }
          else
          {
            v11 = 0;
          }

          if ( v14 )
          {
            v11 = 2;
          }
        }

        else if ( v11 )
        {
          if ( v10 )
          {
            if ( v8 )
            {
              v24 = Curl_raw_equal(v13, v12);
            }
            else
            {
              Curl_cfree(v13);
              v16 = Curl_cstrdup(v12);
              *a2 = v16;
              if ( !v16 )
              {
                v9 = -1;
                goto LABEL_x636;
              }
            }

            v10 = 0;
          }

          else if ( v25 )
          {
            v15 = ((unsigned __int8)v8 ^ 1) & 1;
            if ( v24 )
            {
              v15 = 1;
            }

            if ( v15 )
            {
              Curl_cfree(*a3);
              v18 = Curl_cstrdup(v12);
              *a3 = v18;
              if ( !v18 )
              {
                v9 = -1;
                goto LABEL_x636;
              }
            }
            else
            {
              v24 = 0;
            }

            v25 = 0;
          }

          else if ( Curl_raw_equal("login", v12) )
          {
            v10 = 1;
          }

          else if ( Curl_raw_equal("password", v12) )
          {
            v25 = 1;
          }
          else
          {
            v19 = Curl_raw_equal("machine", v12);
            v20 = v24;
            if ( v19 )
            {
              v11 = 1;
              v20 = 0;
            }
            else
            {
              v11 = 2;
            }

            v24 = v20;
          }
        }

        else if ( Curl_raw_equal("machine", v12) )
        {
          v11 = 1;
        }

        else if ( Curl_raw_equal("default", v12) )
        {
          v11 = 2;
          v9 = 0;
        }

        v12 = _strtok_r(nullptr, " \t\n", &save_ptr);
        if ( !v12 )
        {
          goto LABEL_x556;
        }
      }
    }
  }

LABEL_x636:
  fclose(stream);
  return v9;
}
