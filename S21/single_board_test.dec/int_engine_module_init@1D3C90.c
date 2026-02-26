int __fastcall int_engine_module_init(int a1, int a2)
{
  int value; // r0
  int v4; // r0
  unsigned int v5; // r3
  int v6; // r0
  char *v7; // r0
  _DWORD *v8; // r10
  _DWORD *v9; // r11
  signed int i; // r5
  char *v11; // r7
  int v12; // r0
  char *v13; // r4
  _DWORD *v14; // r6
  char *v15; // r0
  _DWORD *v16; // r0
  int v17; // r0
  int v18; // r0
  int v20; // r0
  int v21; // r3
  int *v22; // r0
  int *v23; // r0
  const char *v24; // [sp+14h] [bp-30h]
  char v25; // [sp+1Ch] [bp-28h]
  signed int v26; // [sp+24h] [bp-20h]
  int v27; // [sp+28h] [bp-1Ch]
  _DWORD *section; // [sp+30h] [bp-14h]
  int v30; // [sp+3Ch] [bp-8h] BYREF

  value = CONF_imodule_get_value(a1);
  section = (_DWORD *)NCONF_get_section(a2, value);
  if ( section )
  {
    v26 = 0;
    v4 = OPENSSL_sk_num((int)section);
    v5 = 0;
    if ( v4 <= 0 )
    {
      return 1;
    }

    while ( 2 )
    {
      v6 = OPENSSL_sk_value(section, v5);
      v24 = *(const char **)(v6 + 4);
      v27 = *(_DWORD *)(v6 + 8);
      v30 = -1;
      v7 = strchr(v24, 46);
      if ( v7 )
      {
        v24 = v7 + 1;
      }

      v8 = (_DWORD *)NCONF_get_section(a2, v27);
      if ( v8 )
      {
        v25 = 0;
        v9 = nullptr;
        for ( i = 0; i < OPENSSL_sk_num((int)v8); ++i )
        {
          v12 = OPENSSL_sk_value(v8, i);
          v13 = *(char **)(v12 + 4);
          v14 = (_DWORD *)v12;
          v15 = strchr(v13, 46);
          if ( v15 )
          {
            v13 = v15 + 1;
          }

          v11 = (char *)v14[2];
          if ( !strcmp(v13, "engine_id") )
          {
            v24 = v11;
          }

          else if ( !strcmp(v13, "soft_load") )
          {
            v25 = 1;
          }

          else if ( !strcmp(v13, "dynamic_path") )
          {
            v16 = (_DWORD *)ENGINE_by_id("dynamic");
            v9 = v16;
            if ( !v16 )
            {
              goto LABEL_xE9E;
            }

            if ( !ENGINE_ctrl_cmd_string(v16, "SO_PATH", v11, 0)
              || !ENGINE_ctrl_cmd_string(v9, "LIST_ADD", "2", 0)
              || !ENGINE_ctrl_cmd_string(v9, "LOAD", nullptr, 0) )
            {
              goto LABEL_xF0A;
            }
          }
          else
          {
            if ( !v9 )
            {
              v20 = ENGINE_by_id(v24);
              v9 = (_DWORD *)v20;
              if ( v20 )
              {
                v21 = 0;
              }
              else
              {
                v21 = v25 & 1;
              }

              if ( v21 )
              {
                ERR_clear_error();
                goto LABEL_xE64;
              }

              if ( !v20 )
              {
LABEL_xE9E:
                v9 = nullptr;
                ERR_put_error(38, 188, 102, (int)"crypto/engine/eng_cnf.c", 141);
                goto LABEL_xEB4;
              }
            }

            if ( !strcmp(v11, "EMPTY") )
            {
              v11 = nullptr;
            }

            if ( !strcmp(v13, "init") )
            {
              if ( !NCONF_get_number_e(a2, v27, (int)"init", &v30) )
              {
                goto LABEL_xF0A;
              }

              if ( v30 == 1 )
              {
                if ( !ENGINE_init(v9) )
                {
                  goto LABEL_xF0A;
                }

                v22 = (int *)initialized_engines;
                if ( !initialized_engines && (v22 = (int *)OPENSSL_sk_new_null(), (initialized_engines = (int)v22) == 0)
                  || !OPENSSL_sk_push(v22, (int)v9) )
                {
                  ENGINE_finish((int)v9);

LABEL_xF0A:
                  ERR_put_error(38, 188, 102, (int)"crypto/engine/eng_cnf.c", 141);

LABEL_xEB4:
                  ERR_add_error_data(6, "section=", *v14, ", name=", v14[1], ", value=", v14[2]);

LABEL_xED2:
                  ENGINE_free((int)v9);
                  return 0;
                }
              }

              else if ( v30 )
              {
                ERR_put_error(38, 188, 151, (int)"crypto/engine/eng_cnf.c", 122);
                goto LABEL_xF0A;
              }
            }

            else if ( !strcmp(v13, "default_algorithms") )
            {
              if ( !ENGINE_set_default_string((int)v9, v11) )
              {
                goto LABEL_xF0A;
              }
            }

            else if ( !ENGINE_ctrl_cmd_string(v9, v13, v11, 0) )
            {
              goto LABEL_xF0A;
            }
          }
        }

        v17 = (int)v9;
        if ( !v9 || v30 != -1 )
        {
          goto LABEL_xE60;
        }

        if ( ENGINE_init(v9) )
        {
          v23 = (int *)initialized_engines;
          if ( initialized_engines || (v23 = (int *)OPENSSL_sk_new_null(), (initialized_engines = (int)v23) != 0) )
          {
            if ( OPENSSL_sk_push(v23, (int)v9) )
            {
              v17 = (int)v9;

LABEL_xE60:
              ENGINE_free(v17);

LABEL_xE64:
              ++v26;
              v18 = OPENSSL_sk_num((int)section);
              v5 = v26;
              if ( v26 < v18 )
              {
                continue;
              }

              return 1;
            }
          }

          ENGINE_finish((int)v9);
        }

        ERR_put_error(38, 188, 102, (int)"crypto/engine/eng_cnf.c", 141);
        goto LABEL_xED2;
      }

      break;
    }

    ERR_put_error(38, 188, 149, (int)"crypto/engine/eng_cnf.c", 61);
    return 0;
  }
  else
  {
    ERR_put_error(38, 187, 148, (int)"crypto/engine/eng_cnf.c", 165);
    return 0;
  }
}
