const char *__fastcall escape_string(const char *result, int a2)
{
  unsigned int v2; // r4
  unsigned int v3; // r3
  const char *v4; // r2
  int v5; // r5
  unsigned int v6; // t1
  unsigned int v7; // t1
  const char *v9; // r6
  size_t v10; // r5
  unsigned __int8 *v11; // r2
  char *v12; // r3
  unsigned int v13; // t1
  char s[2048]; // [sp+10h] [bp-800h] BYREF

  v2 = *(unsigned __int8 *)result;
  if ( *result )
  {
    v3 = *(unsigned __int8 *)result;
    v4 = result;
    v5 = 0;
    while ( 1 )
    {
      if ( v3 == 61 )
      {
        goto LABEL_x4FA8;
      }

      if ( v3 <= 61 )
      {
        if ( v3 != 34 )
        {
          if ( v3 != 44 )
          {
            goto LABEL_x4F94;
          }

          if ( a2 )
          {
            goto LABEL_x4FAC;
          }

LABEL_x4F92:
          ++v5;
          goto LABEL_x4F94;
        }

        if ( a2 )
        {
          goto LABEL_x4F92;
        }

LABEL_x4F94:
        v6 = *(unsigned __int8 *)++v4;
        v3 = v6;
        if ( !v6 )
        {
          goto LABEL_x4FB4;
        }
      }
      else
      {
        if ( v3 == 92 )
        {
          goto LABEL_x4F92;
        }

        if ( v3 != 124 )
        {
          goto LABEL_x4F94;
        }

LABEL_x4FA8:
        if ( !a2 )
        {
          goto LABEL_x4F92;
        }

LABEL_x4FAC:
        v7 = *(unsigned __int8 *)++v4;
        v3 = v7;
        if ( !v7 )
        {
LABEL_x4FB4:
          if ( !v5 )
          {
            return result;
          }

          v9 = result;
          v10 = v5 + 1 + strlen(result);
          result = (const char *)malloc(v10);
          if ( !result )
          {
            snprintf(s, 2048u, "Failed to malloc escape buf %d in %s %s():%d", v10, "api.c", "escape_string", 843);
            applog(3, s, 1);
            quit(1);
          }

          v11 = (unsigned __int8 *)(v9 + 1);
          v12 = (char *)result;
          if ( !v2 )
          {
LABEL_x5004:
            *v12 = v2;
            return result;
          }

          while ( 2 )
          {
            if ( v2 == 61 )
            {
              goto LABEL_x5024;
            }

            if ( v2 > 61 )
            {
              if ( v2 == 92 )
              {
                *v12 = 92;
                v12[1] = 92;
                v12 += 2;
                goto LABEL_x4FFC;
              }

              if ( v2 == 124 )
              {
                goto LABEL_x5024;
              }
            }
            else
            {
              if ( v2 == 34 )
              {
                if ( a2 )
                {
                  *v12++ = 92;
                }

                *v12++ = 34;

LABEL_x4FFC:
                v13 = *v11++;
                v2 = v13;
                if ( !v13 )
                {
                  goto LABEL_x5004;
                }

                continue;
              }

              if ( v2 == 44 )
              {
LABEL_x5024:
                if ( !a2 )
                {
                  *v12++ = 92;
                }
              }
            }

            break;
          }

          *v12++ = v2;
          goto LABEL_x4FFC;
        }
      }
    }
  }

  return result;
}
