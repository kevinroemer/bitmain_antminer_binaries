int __fastcall parse_one(_DWORD *a1, const char **a2, int *a3, void (*a4)(const char *, ...))
{
  int result; // r0
  const char **v9; // r5
  int v10; // r4
  int v11; // r7
  const char *v12; // r8
  const char *v13; // r7
  size_t v14; // r4
  size_t v15; // r1
  unsigned int v16; // lr
  const char *v17; // r3
  unsigned int v18; // r0
  int v19; // r12
  int v20; // r1
  char *v21; // r7
  char *v22; // r8
  _BYTE *v23; // r0
  int v24; // r7
  unsigned int v25; // r0
  const char *v26; // r5
  size_t v27; // r0
  int *v28; // r3
  int v29; // t1
  size_t v30; // r7
  const char *v31; // [sp+8h] [bp-14h]
  int v32; // [sp+Ch] [bp-10h]
  unsigned int v33; // [sp+10h] [bp-Ch] BYREF
  size_t n[2]; // [sp+14h] [bp-8h] BYREF

  if ( getenv("POSIXLY_CORRECT") )
  {
    result = (int)a2[1];
    v9 = a2 + 1;
    if ( result )
    {
      if ( *(_BYTE *)result != 45 )
      {
        return 0;
      }

      v10 = 1;

LABEL_xE620:
      if ( *(_BYTE *)(result + 1) == 45 )
      {
        v11 = *(unsigned __int8 *)(result + 2);
        if ( !*(_BYTE *)(result + 2) )
        {
          consume_option(a1, (int)a2, v10);
          return v11;
        }

        if ( *a3 )
        {
          _assert_fail("*offset == 0", "ccan/opt/parse.c", 59u, "parse_one");
        }

        v12 = first_lopt(&v33, n);
        if ( v12 )
        {
          v32 = v10;
          do
          {
            v13 = *v9;
            v14 = n[0];
            if ( !strncmp(*v9 + 2, v12, n[0]) )
            {
              v15 = v14 + 2;
              if ( v13[v14 + 2] == 61 )
              {
                v16 = v33;
                v17 = v13;
                v30 = v14;
                v10 = v32;
                v21 = (char *)&v17[v30 + 3];
                v31 = v12 - 2;
                n[0] = v15;
                v18 = opt_table + 28 * v33;
                v19 = *(_DWORD *)(v18 + 4);
                if ( v19 == 1 )
                {
                  if ( v21 )
                  {
                    a4("%s: %.*s: %s", *a2, v15, v31, "doesn't allow an argument");
                    return -1;
                  }

LABEL_xE77A:
                  v21 = nullptr;
                  v22 = (char *)(*(int (__fastcall **)(_DWORD))(v18 + 8))(*(_DWORD *)(v18 + 20));

LABEL_xE6DA:
                  if ( v22 )
                  {
                    a4("%s: %.*s: %s", *a2, n[0], v31, v22);
                    free(v22);
                    return -1;
                  }

                  if ( *a3 )
                  {
                    if ( !(*v9)[*a3 + 1] )
                    {
                      *a3 = 0;
                      goto LABEL_xE6F4;
                    }
                  }
                  else
                  {
LABEL_xE6F4:
                    consume_option(a1, (int)a2, v10);
                    if ( v21 )
                    {
                      if ( v21 == *v9 )
                      {
                        consume_option(a1, (int)a2, v10);
                      }
                    }
                  }

                  return 1;
                }

                if ( !v21 )
                {
LABEL_xE69E:
                  v20 = *a3;
                  goto LABEL_xE6A2;
                }

LABEL_xE6BA:
                if ( v19 == 4 )
                {
                  opt_set_charp((int)v21, *(_DWORD **)(v18 + 20));
                  v16 = v33;
                }

                v22 = (char *)(*(int (__fastcall **)(char *, _DWORD))(opt_table + 28 * v16 + 12))(
                                v21,
                                *(_DWORD *)(opt_table + 28 * v16 + 20));
                goto LABEL_xE6DA;
              }

              v13[v14 + 2];
              if ( !v13[v14 + 2] )
              {
                v16 = v33;
                v31 = v12 - 2;
                v17 = v13;
                n[0] = v14 + 2;
                v10 = v32;
                v18 = opt_table + 28 * v33;
                v19 = *(_DWORD *)(v18 + 4);
                if ( v19 == 1 )
                {
                  goto LABEL_xE77A;
                }

                goto LABEL_xE69E;
              }
            }

            v12 = next_lopt((int)v12, &v33, (int *)n);
          }
          while ( v12 );
        }
      }
      else
      {
        v23 = first_sopt(&v33);
        if ( v23 )
        {
          v17 = *v9;
          v20 = *a3 + 1;
          if ( (*v9)[v20] == *v23 )
          {
LABEL_xE74A:
            v16 = v33;
            v24 = opt_table;
            v31 = v23 - 1;
            v25 = 7 * v33;
            n[0] = 2;
            *a3 = v20;
            v18 = v24 + 4 * v25;
            v19 = *(_DWORD *)(v18 + 4);
            if ( v19 == 1 )
            {
              goto LABEL_xE77A;
            }

LABEL_xE6A2:
            if ( v20 && (v21 = (char *)&v17[v20 + 1], *v21) )
            {
              *a3 = 0;
            }
            else
            {
              v21 = (char *)a2[v10 + 1];
              if ( !v21 )
              {
                a4("%s: %.*s: %s", *a2, n[0], v31, "requires an argument");
                return -1;
              }
            }

            goto LABEL_xE6BA;
          }

          while ( 1 )
          {
            v23 = next_sopt((int)v23, &v33);
            if ( !v23 )
            {
              break;
            }

            v17 = *v9;
            v20 = *a3 + 1;
            if ( (*v9)[v20] == *v23 )
            {
              goto LABEL_xE74A;
            }
          }
        }
      }

      v26 = *v9;
      v27 = strlen(v26);
      a4("%s: %.*s: %s", *a2, v27, v26, "unrecognized option");
      return -1;
    }
  }
  else
  {
    result = (int)a2[1];
    if ( result )
    {
      if ( *(_BYTE *)result == 45 )
      {
        v9 = a2 + 1;
        v10 = 1;
        goto LABEL_xE620;
      }

      v28 = (int *)(a2 + 2);
      v10 = 1;
      while ( 1 )
      {
        v9 = (const char **)v28;
        v29 = *v28++;
        result = v29;
        ++v10;
        if ( !v29 )
        {
          break;
        }

        if ( *(_BYTE *)result == 45 )
        {
          goto LABEL_xE620;
        }
      }
    }
  }

  return result;
}
