const char *__fastcall parse_config(int a1, int a2)
{
  _DWORD *v3; // r8
  const char *v4; // r0
  char *v5; // r4
  _DWORD *v6; // r0
  _DWORD *v7; // r7
  int v8; // r3
  unsigned int i; // r6
  char *v10; // r0
  char *v11; // r9
  int v12; // r3
  int v13; // r3
  _DWORD *v14; // r0
  const char *result; // r0
  int v16; // r9
  int v17; // r0
  int v18; // r6
  const char *v19; // r0
  char *ptr; // [sp+14h] [bp-810h]
  int v22; // [sp+1Ch] [bp-808h]
  char s[2052]; // [sp+20h] [bp-804h] BYREF

  if ( a2 )
  {
    if ( !fileconf_load )
    {
      fileconf_load = 1;
    }
  }

  if ( dword_7D6AC == 16 )
  {
    goto LABEL_x4E0;
  }

  if ( (dword_7D6AC & 8) != 0 )
  {
    goto LABEL_x400;
  }

  v3 = &unk_7D6C4;
  while ( 2 )
  {
    v4 = (const char *)*(v3 - 7);
    if ( !v4 )
    {
      goto LABEL_x3F0;
    }

    ptr = _strdup(v4);
    v5 = strtok(ptr, (const char *)&word_57A28);
    if ( !v5 )
    {
      goto LABEL_x3EA;
    }

    do
    {
      while ( 1 )
      {
        if ( v5[1] != 45 )
        {
          goto LABEL_x322;
        }

        v6 = (_DWORD *)json_object_get(a1, v5 + 2);
        v7 = v6;
        if ( !v6 )
        {
          goto LABEL_x322;
        }

        v8 = *(v3 - 6);
        if ( (v8 & 6) != 0 )
        {
          if ( *v6 == 2 )
          {
            v18 = json_string_value();
            v11 = (char *)((int (__fastcall *)(int, _DWORD))*(v3 - 4))(v18, *(v3 - 2));
            if ( *(v3 - 6) == 4 )
            {
              opt_set_charp(v18, *(v3 - 2));
            }

LABEL_x380:
            if ( v11 )
            {
              if ( !a2 )
              {
                goto LABEL_x454;
              }

              goto LABEL_x38C;
            }

            goto LABEL_x322;
          }

          if ( *v6 == 1 )
          {
            break;
          }
        }

        if ( (v8 & 1) != 0 && *v6 == 5 )
        {
          v11 = (char *)((int (__fastcall *)(_DWORD))*(v3 - 5))(*(v3 - 2));
          goto LABEL_x380;
        }

        v10 = (char *)malloc(14u);
        if ( v10 )
        {
          v11 = v10;
          strcpy(v10, "Invalid value");
          goto LABEL_x380;
        }

LABEL_x322:
        v5 = strtok(nullptr, (const char *)&word_57A28);
        if ( !v5 )
        {
          goto LABEL_x3EA;
        }
      }

      for ( i = 0; ; ++i )
      {
        if ( i >= json_array_size(v7) )
        {
          goto LABEL_x322;
        }

        v14 = (_DWORD *)json_array_get(v7, i);
        if ( !v14 )
        {
          goto LABEL_x322;
        }

        if ( *v14 != 2 )
        {
          if ( *v14 )
          {
            continue;
          }

          v13 = parse_config();
          goto LABEL_x420;
        }

        v16 = json_string_value();
        v17 = ((int (__fastcall *)(int, _DWORD))*(v3 - 4))(v16, *(v3 - 2));
        v13 = v17;
        if ( *(v3 - 6) == 4 )
        {
          break;
        }

LABEL_x420:
        if ( v13 )
        {
          goto LABEL_x44C;
        }

LABEL_x422:
        ;
      }

      v22 = v17;
      opt_set_charp(v16, *(v3 - 2));
      v13 = v22;
      if ( !v22 )
      {
        goto LABEL_x422;
      }

LABEL_x44C:
      v11 = (char *)v13;
      if ( !a2 )
      {
LABEL_x454:
        snprintf(err_buf_13672, 200u, "Parsing JSON option %s: %s", v5, v11);
        return err_buf_13672;
      }

LABEL_x38C:
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(s, 2048u, "Invalid config option %s: %s", v5, v11);
        applog(3, s, 0);
      }

      free(v11);
      fileconf_load = -1;
      v5 = strtok(nullptr, (const char *)&word_57A28);
    }
    while ( v5 );

LABEL_x3EA:
    free(ptr);

LABEL_x3F0:
    v12 = v3[1];
    if ( v12 != 16 )
    {
      v3 += 7;
      if ( (v12 & 8) != 0 )
      {
LABEL_x400:
        _assert_fail("!(opt->type & OPT_SUBTABLE)", "cgminer.c", 1909u, "parse_config");
      }

      continue;
    }

    break;
  }

LABEL_x4E0:
  result = (const char *)json_object_get(a1, "include");
  if ( result )
  {
    if ( *(_DWORD *)result == 2 )
    {
      v19 = (const char *)json_string_value();
      return load_config(v19);
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
