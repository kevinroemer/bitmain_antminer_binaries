char *__fastcall escape_string(char *str, bool isjson)
{
  char *v2; // r7
  unsigned int v3; // r4
  _BOOL4 v4; // r6
  char *v5; // r2
  unsigned int v6; // r3
  int v7; // r5
  unsigned int v8; // t1
  unsigned int v9; // t1
  size_t v11; // r8
  _BYTE *v12; // r5
  _BYTE *v13; // r3
  unsigned __int8 *v14; // r2
  unsigned int v15; // t1
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  v2 = str;
  v3 = (unsigned __int8)*str;
  v4 = isjson;
  if ( *str )
  {
    v5 = str;
    v6 = (unsigned __int8)*str;
    v7 = 0;
    while ( 1 )
    {
      if ( v6 == 61 )
      {
        goto LABEL_x21C;
      }

      if ( v6 <= 61 )
      {
        if ( v6 == 34 )
        {
          if ( isjson )
          {
            goto LABEL_x220;
          }

          goto LABEL_x208;
        }

        if ( v6 != 44 )
        {
          goto LABEL_x208;
        }

LABEL_x21C:
        if ( !isjson )
        {
          goto LABEL_x220;
        }

LABEL_x208:
        v8 = (unsigned __int8)*++v5;
        v6 = v8;
        if ( !v8 )
        {
          goto LABEL_x22A;
        }
      }
      else
      {
        if ( v6 != 92 )
        {
          if ( v6 != 124 )
          {
            goto LABEL_x208;
          }

          goto LABEL_x21C;
        }

LABEL_x220:
        v9 = (unsigned __int8)*++v5;
        v6 = v9;
        ++v7;
        if ( !v9 )
        {
LABEL_x22A:
          if ( !v7 )
          {
            return v2;
          }

          v11 = v7 + 1 + strlen(str);
          v12 = malloc(v11);
          v13 = v12;
          if ( !v12 )
          {
            snprintf(tmp42, 2048u, &_func___11476.__size[4], v11, "api.c", "escape_string", 840);
            applog(3, tmp42, 1);
            quit(1);
          }

          v14 = (unsigned __int8 *)(v2 + 1);
          if ( !v3 )
          {
LABEL_x274:
            v2 = v12;
            *v13 = v3;
            return v2;
          }

          while ( 2 )
          {
            if ( v3 == 61 )
            {
              goto LABEL_x282;
            }

            if ( v3 > 61 )
            {
              if ( v3 != 92 )
              {
                if ( v3 == 124 )
                {
                  goto LABEL_x282;
                }

                goto LABEL_x268;
              }

              *v13 = 92;
              v13[1] = *(v14 - 1);
              v13 += 2;
            }
            else
            {
              if ( v3 == 34 )
              {
                if ( v4 )
                {
                  goto LABEL_x286;
                }
              }
              else
              {
                if ( v3 != 44 )
                {
                  goto LABEL_x268;
                }

LABEL_x282:
                if ( !v4 )
                {
LABEL_x286:
                  *v13++ = 92;
                  LOBYTE(v3) = *(v14 - 1);
                }
              }

LABEL_x268:
              *v13++ = v3;
            }

            v15 = *v14++;
            v3 = v15;
            if ( !v15 )
            {
              goto LABEL_x274;
            }

            continue;
          }
        }
      }
    }
  }

  return v2;
}
