char *__fastcall Curl_dedotdotify(const char *a1)
{
  size_t v2; // r0
  _BYTE *v3; // r7
  char *v4; // r0
  char *v5; // r5
  char *v6; // r0
  char *v7; // r8
  _BYTE *v8; // r6
  const char *v9; // r4
  int v10; // r3
  const char *v11; // r9
  size_t v12; // r0
  char *v13; // r0
  int v15; // r3
  int v16; // r0
  int v17; // r3
  int v18; // r0
  int v19; // r3
  int v20; // t1
  int v21; // r3
  const char *v22; // r2
  bool v23; // zf
  int v24; // r3
  int v25; // t1
  int v26; // r3
  int v27; // [sp+0h] [bp-Ch]
  char v28; // [sp+0h] [bp-Ch]
  int v29; // [sp+4h] [bp-8h]

  v2 = strlen(a1);
  v3 = Curl_cmalloc(v2 + 1);
  if ( !v3 )
  {
    return nullptr;
  }

  v4 = Curl_cstrdup(a1);
  v5 = v4;
  if ( !v4 || !*v4 )
  {
    Curl_cfree(v3);
    return v5;
  }

  v6 = strchr(v4, 63);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
  }

  v8 = v3;
  v9 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( !strncmp("./", v9, 2u) )
          {
LABEL_x6750:
            v15 = *((unsigned __int8 *)v9 + 2);
            v9 += 2;
            if ( !v15 )
            {
              goto LABEL_x6722;
            }
          }

          if ( strncmp("../", v9, 3u) )
          {
            break;
          }

          v10 = *((unsigned __int8 *)v9 + 3);
          v9 += 3;
          if ( !v10 )
          {
            goto LABEL_x6722;
          }
        }

        if ( !strncmp("/./", v9, 3u) )
        {
          goto LABEL_x6750;
        }

        if ( *v9 != 47 )
        {
          break;
        }

        if ( v9[1] != 46 || v9[2] )
        {
          v28 = *v9;
          v29 = *((unsigned __int8 *)v9 + 1);
          v18 = strncmp("/../", v9, 4u);
          LOBYTE(v17) = v28;
          if ( !v18 )
          {
            goto LABEL_x6830;
          }

          if ( v29 != 46 || v9[2] != 46 || v9[3] )
          {
            goto LABEL_x680C;
          }

          *((_BYTE *)v9 + 2) = 47;
          if ( v8 > v3 )
          {
            v19 = (unsigned __int8)*--v8;
            if ( v19 != 47 )
            {
              do
              {
                if ( v8 == v3 )
                {
                  break;
                }

                v20 = (unsigned __int8)*--v8;
              }
              while ( v20 != 47 );
            }
          }

          *v8 = 0;
          v21 = *((unsigned __int8 *)v9 + 2);
          v9 += 2;
          if ( !v21 )
          {
            goto LABEL_x6722;
          }
        }
        else
        {
          *++v9 = 47;
        }
      }

      v27 = *(unsigned __int8 *)v9;
      v16 = strncmp("/../", v9, 4u);
      LOBYTE(v17) = v27;
      if ( v16 )
      {
        break;
      }

LABEL_x6830:
      if ( v8 > v3 )
      {
        v24 = (unsigned __int8)*--v8;
        if ( v24 != 47 )
        {
          do
          {
            if ( v8 == v3 )
            {
              break;
            }

            v25 = (unsigned __int8)*--v8;
          }
          while ( v25 != 47 );
        }
      }

      *v8 = 0;
      v26 = *((unsigned __int8 *)v9 + 3);
      v9 += 3;
      if ( !v26 )
      {
        goto LABEL_x6722;
      }
    }

    if ( v27 == 46 && (!v9[1] || v9[1] == 46 && !v9[2]) )
    {
      break;
    }

    do
    {
LABEL_x680C:
      *v8++ = v17;
      v22 = v9;
      v17 = *(unsigned __int8 *)++v9;
      v23 = v17 == 47;
      if ( v17 != 47 )
      {
        v23 = v17 == 0;
      }
    }
    while ( !v23 );

    *v8 = 0;
    if ( !v22[1] )
    {
      goto LABEL_x6722;
    }
  }

  *v9 = 0;

LABEL_x6722:
  if ( v7 )
  {
    v11 = &a1[v7 - v5];
    v12 = strlen(v11);
    memcpy(v8, v11, v12 + 1);
  }

  v13 = v5;
  v5 = v3;
  Curl_cfree(v13);
  return v5;
}
