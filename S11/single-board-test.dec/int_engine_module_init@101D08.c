int __fastcall int_engine_module_init(int a1, int a2)
{
  int value; // r0
  int v3; // r0
  unsigned int v4; // r3
  int v5; // r0
  const char *v6; // r10
  int v7; // r0
  char *v8; // r0
  _DWORD *v9; // r8
  _DWORD *v10; // r9
  signed int i; // r5
  char *v12; // r7
  int v13; // r0
  char *v14; // r4
  _DWORD *v15; // r6
  char *v16; // r0
  _DWORD *v17; // r0
  int v18; // r5
  int v19; // r0
  int v21; // r0
  int *v22; // r0
  int *v23; // r0
  char v24; // [sp+14h] [bp-20h]
  signed int v25; // [sp+18h] [bp-1Ch]
  int v26; // [sp+1Ch] [bp-18h]
  _DWORD *section; // [sp+24h] [bp-10h]
  int v29; // [sp+2Ch] [bp-8h] BYREF

  value = CONF_imodule_get_value(a1);
  section = (_DWORD *)NCONF_get_section(a2, value);
  if ( !section )
  {
    ERR_put_error(38, 187, 148, (int)"eng_cnf.c", 216);
    return 0;
  }

  v25 = 0;
  v3 = sk_num((int)section);
  v4 = 0;
  if ( v3 <= 0 )
  {
    return 1;
  }

  while ( 2 )
  {
    v5 = sk_value(section, v4);
    v6 = *(const char **)(v5 + 4);
    v7 = *(_DWORD *)(v5 + 8);
    v29 = -1;
    v26 = v7;
    v8 = strchr(v6, 46);
    if ( v8 )
    {
      v6 = v8 + 1;
    }

    v9 = (_DWORD *)NCONF_get_section(a2, v26);
    if ( !v9 )
    {
      ERR_put_error(38, 188, 149, (int)"eng_cnf.c", 111);
      return 0;
    }

    v24 = 0;
    v10 = nullptr;
    for ( i = 0; ; ++i )
    {
      if ( i >= sk_num((int)v9) )
      {
        if ( !v10 || v29 != -1 )
        {
          goto LABEL_xEDC;
        }

        if ( ENGINE_init(v10) )
        {
          v23 = (int *)initialized_engines;
          if ( initialized_engines || (v23 = sk_new_null(), (initialized_engines = (int)v23) != 0) )
          {
            if ( sk_push(v23, (int)v10) )
            {
LABEL_xEDC:
              v18 = 1;
              goto LABEL_xE64;
            }
          }

          ENGINE_finish(v10);
        }

        ERR_put_error(38, 188, 102, (int)"eng_cnf.c", 191);
        v18 = 0;
        goto LABEL_xE6A;
      }

      v13 = sk_value(v9, i);
      v14 = *(char **)(v13 + 4);
      v15 = (_DWORD *)v13;
      v16 = strchr(v14, 46);
      if ( v16 )
      {
        v14 = v16 + 1;
      }

      v12 = (char *)v15[2];
      if ( !strcmp(v14, "engine_id") )
      {
        v6 = v12;
        continue;
      }

      if ( !strcmp(v14, "soft_load") )
      {
        v24 = 1;
        continue;
      }

      if ( !strcmp(v14, "dynamic_path") )
      {
        v17 = (_DWORD *)ENGINE_by_id("dynamic");
        v10 = v17;
        if ( !v17 )
        {
          goto LABEL_xEFC;
        }

        if ( !ENGINE_ctrl_cmd_string(v17, "SO_PATH", v12, 0)
          || !ENGINE_ctrl_cmd_string(v10, "LIST_ADD", "2", 0)
          || !ENGINE_ctrl_cmd_string(v10, "LOAD", nullptr, 0) )
        {
          goto LABEL_xE3A;
        }

        continue;
      }

      if ( !v10 )
      {
        v21 = ENGINE_by_id(v6);
        v10 = (_DWORD *)v21;
        if ( ((v21 == 0) & (unsigned __int8)v24) != 0 )
        {
          ERR_clear_error();
          goto LABEL_xE76;
        }

        if ( !v21 )
        {
LABEL_xEFC:
          v10 = nullptr;
          goto LABEL_xE3A;
        }
      }

      if ( !strcmp(v12, "EMPTY") )
      {
        v12 = nullptr;
      }

      if ( strcmp(v14, "init") )
      {
        if ( !strcmp(v14, "default_algorithms") )
        {
          if ( !ENGINE_set_default_string((int)v10, v12) )
          {
            goto LABEL_xE3A;
          }
        }

        else if ( !ENGINE_ctrl_cmd_string(v10, v14, v12, 0) )
        {
          goto LABEL_xE3A;
        }

        continue;
      }

      if ( !NCONF_get_number_e(a2, v26, "init", &v29) )
      {
        goto LABEL_xE3A;
      }

      if ( v29 == 1 )
      {
        break;
      }

      if ( v29 )
      {
        ERR_put_error(38, 188, 151, (int)"eng_cnf.c", 172);
        goto LABEL_xE3A;
      }

LABEL_xDC8:
      ;
    }

    if ( !ENGINE_init(v10) )
    {
      goto LABEL_xE3A;
    }

    v22 = (int *)initialized_engines;
    if ( initialized_engines || (v22 = sk_new_null(), (initialized_engines = (int)v22) != 0) )
    {
      if ( sk_push(v22, (int)v10) )
      {
        goto LABEL_xDC8;
      }
    }

    ENGINE_finish(v10);

LABEL_xE3A:
    ERR_put_error(38, 188, 102, (int)"eng_cnf.c", 191);
    v18 = 0;
    ERR_add_error_data(6, "section=", *v15, ", name=", v15[1], ", value=", v15[2]);

LABEL_xE64:
    if ( !v10 )
    {
      goto LABEL_xE70;
    }

LABEL_xE6A:
    ENGINE_free(v10);

LABEL_xE70:
    if ( !v18 )
    {
      return 0;
    }

LABEL_xE76:
    ++v25;
    v19 = sk_num((int)section);
    v4 = v25;
    if ( v25 < v19 )
    {
      continue;
    }

    return 1;
  }
}
