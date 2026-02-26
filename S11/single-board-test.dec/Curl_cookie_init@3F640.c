_DWORD *__fastcall Curl_cookie_init(int a1, const char *a2, _DWORD *a3, char a4)
{
  _DWORD *v8; // r8
  int v9; // r11
  FILE *v10; // r9
  char *v11; // r6
  int v12; // r0
  const char *v13; // r3
  int v14; // r2
  int v15; // r1
  bool v16; // zf
  const char *v17; // r5
  bool v18; // zf
  int v19; // r4
  int v20; // t1
  const char *v22; // r0
  char *v23; // r0

  v8 = a3;
  if ( !a3 )
  {
    v8 = Curl_ccalloc(1u, 20u);
    if ( !v8 )
    {
      return nullptr;
    }

    v22 = "none";
    if ( a2 )
    {
      v22 = a2;
    }

    v23 = Curl_cstrdup(v22);
    v8[1] = v23;
    if ( !v23 )
    {
      v9 = 0;
      v10 = nullptr;
      Curl_cfree(nullptr);

LABEL_x766:
      Curl_cookie_cleanup((int)v8);

LABEL_x728:
      if ( v9 )
      {
        v8 = nullptr;
        fclose(v10);
        return v8;
      }

      return nullptr;
    }
  }

  v9 = 0;
  *((_BYTE *)v8 + 8) = 0;
  if ( !a2 )
  {
    goto LABEL_x6E8;
  }

  if ( curl_strequal(a2, "-") )
  {
    v10 = (FILE *)_TMC_END__;
    goto LABEL_x672;
  }

  if ( !*a2 )
  {
LABEL_x6E8:
    *((_BYTE *)v8 + 16) = a4;
    goto LABEL_x6EC;
  }

  v9 = 1;
  v10 = (FILE *)fopen64(a2, "r");

LABEL_x672:
  *((_BYTE *)v8 + 16) = a4;
  if ( v10 )
  {
    v11 = (char *)Curl_cmalloc(5000u);
    if ( v11 )
    {
      while ( fgets(v11, 5000, v10) )
      {
        v12 = Curl_raw_nequal("Set-Cookie:", v11, 11);
        v13 = v11 + 11;
        v14 = 1;
        if ( !v12 )
        {
          v14 = 0;
          v13 = v11;
        }

        v15 = *(unsigned __int8 *)v13;
        if ( *v13 )
        {
          v16 = v15 == 9;
          if ( v15 != 9 )
          {
            v16 = v15 == 32;
          }

          if ( v16 )
          {
            v17 = v13 + 1;
            do
            {
              v13 = v17;
              v20 = *(unsigned __int8 *)v17++;
              v19 = v20;
              if ( !v20 )
              {
                break;
              }

              v18 = v19 == 32;
              if ( v19 != 32 )
              {
                v18 = v19 == 9;
              }
            }
            while ( v18 );
          }
        }

        Curl_cookie_add(a1, (int)v8, v14, v13, nullptr, nullptr);
      }

      Curl_cfree(v11);
      if ( v9 )
      {
        fclose(v10);
      }

      goto LABEL_x6EC;
    }

    Curl_cfree(nullptr);
    if ( a3 )
    {
      goto LABEL_x728;
    }

    goto LABEL_x766;
  }

LABEL_x6EC:
  *((_BYTE *)v8 + 8) = 1;
  return v8;
}
