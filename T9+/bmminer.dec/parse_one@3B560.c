int __fastcall parse_one(int *argc, char **argv, unsigned int *offset, void (*errlog)(const char *, ...))
{
  int result; // r0
  const char **v9; // r5
  unsigned int v10; // r4
  const char *v11; // r0
  const char *v12; // r3
  unsigned int v13; // lr
  size_t v14; // r0
  int v15; // r8
  const char *j; // r8
  int v17; // r0
  unsigned int v18; // r1
  const char *v19; // r8
  opt_table *v20; // r12
  opt_type type; // r0
  char *v22; // r11
  const char *v23; // r12
  char **v24; // r3
  int v25; // t1
  opt_table *v26; // r0
  _BYTE *ptr; // [sp+8h] [bp-14h]
  char *ptra; // [sp+8h] [bp-14h]
  const char *v29; // [sp+Ch] [bp-10h]
  unsigned int i; // [sp+10h] [bp-Ch] BYREF
  unsigned int len[2]; // [sp+14h] [bp-8h] BYREF

  if ( getenv("POSIXLY_CORRECT") )
  {
    result = (int)argv[1];
    v9 = (const char **)(argv + 1);
    if ( result )
    {
      if ( *(_BYTE *)result != 45 )
      {
        return 0;
      }

      v10 = 1;

LABEL_x592:
      if ( *(_BYTE *)(result + 1) == 45 )
      {
        v15 = *(unsigned __int8 *)(result + 2);
        if ( !*(_BYTE *)(result + 2) )
        {
          consume_option(argc, argv, v10);
          return v15;
        }

        if ( *offset )
        {
          _assert_fail("*offset == 0", "ccan/opt/parse.c", 59u, "parse_one");
        }

        for ( j = first_lopt(&i, len); j; j = next_lopt(j, &i, len) )
        {
          v29 = *v9;
          ptr = (_BYTE *)len[0];
          v17 = strncmp(*v9 + 2, j, len[0]);
          v12 = v29;
          if ( !v17 )
          {
            if ( ptr[(_DWORD)v29 + 2] == 61 )
            {
              v18 = i;
              v22 = &ptr[(_DWORD)v29 + 3];
              v19 = j - 2;
              len[0] = (unsigned int)(ptr + 2);
              v20 = &opt_table_0[i];
              type = v20->type;
              if ( type != opt_type::OPT_NOARG )
              {
                if ( v22 )
                {
                  goto LABEL_x722;
                }

                goto LABEL_x7C8;
              }

              if ( v22 )
              {
                errlog("%s: %.*s: %s", *argv, (int)(ptr + 2), v19, "doesn't allow an argument");
                return -1;
              }

LABEL_x654:
              v22 = nullptr;
              v23 = v20->cb(v20->u.tlen);

LABEL_x664:
              if ( v23 )
              {
                ptra = (char *)v23;
                errlog("%s: %.*s: %s", *argv, len[0], v19, v23);
                free(ptra);
                return -1;
              }

              if ( *offset )
              {
                if ( !(*v9)[*offset + 1] )
                {
                  *offset = 0;
                  goto LABEL_x67A;
                }
              }
              else
              {
LABEL_x67A:
                consume_option(argc, argv, v10);
                if ( v22 )
                {
                  if ( *v9 == v22 )
                  {
                    consume_option(argc, argv, v10);
                  }
                }
              }

              return 1;
            }

            ptr[(_DWORD)v29 + 2];
            if ( !ptr[(_DWORD)v29 + 2] )
            {
              v18 = i;
              v19 = j - 2;
              len[0] = (unsigned int)(ptr + 2);
              v20 = &opt_table_0[i];
              type = v20->type;
              if ( type == opt_type::OPT_NOARG )
              {
                goto LABEL_x654;
              }

LABEL_x7C8:
              v13 = *offset;
              goto LABEL_x708;
            }
          }
        }
      }
      else
      {
        v11 = first_sopt(&i);
        if ( v11 )
        {
          while ( 1 )
          {
            v12 = *v9;
            v13 = *offset + 1;
            if ( (unsigned __int8)(*v9)[v13] == *(unsigned __int8 *)v11 )
            {
              break;
            }

            v11 = next_sopt(v11, &i);
            if ( !v11 )
            {
              goto LABEL_x5C2;
            }
          }

          v19 = v11 - 1;
          v18 = i;
          len[0] = 2;
          v26 = opt_table_0;
          *offset = v13;
          v20 = &v26[v18];
          type = v20->type;
          if ( type == opt_type::OPT_NOARG )
          {
            goto LABEL_x654;
          }

LABEL_x708:
          if ( v13 && (v22 = (char *)&v12[v13 + 1], *v22) )
          {
            *offset = 0;
          }
          else
          {
            v22 = argv[v10 + 1];
            if ( !v22 )
            {
              errlog("%s: %.*s: %s", *argv, len[0], v19, "requires an argument");
              return -1;
            }
          }

LABEL_x722:
          if ( type == opt_type::OPT_PROCESSARG )
          {
            opt_set_charp(v22, (char **)v20->u.carg);
            v18 = i;
          }

          v23 = opt_table_0[v18].cb_arg(v22, opt_table_0[v18].u.tlen);
          goto LABEL_x664;
        }
      }

LABEL_x5C2:
      v14 = strlen(*v9);
      errlog("%s: %.*s: %s", *argv, v14, *v9, "unrecognized option");
      return -1;
    }
  }
  else
  {
    result = (int)argv[1];
    if ( result )
    {
      if ( *(_BYTE *)result == 45 )
      {
        v9 = (const char **)(argv + 1);
        v10 = 1;
        goto LABEL_x592;
      }

      v24 = argv + 2;
      v10 = 1;
      while ( 1 )
      {
        v9 = (const char **)v24;
        v25 = (int)*v24++;
        result = v25;
        ++v10;
        if ( !v25 )
        {
          break;
        }

        if ( *(_BYTE *)result == 45 )
        {
          goto LABEL_x592;
        }
      }
    }
  }

  return result;
}
