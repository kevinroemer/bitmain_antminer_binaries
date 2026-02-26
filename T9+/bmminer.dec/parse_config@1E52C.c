char *__fastcall parse_config(json_t *config, bool fileconf)
{
  opt_table *v2; // r6
  const char *names; // r0
  char *v4; // r8
  char *v5; // r7
  json_t *v6; // r0
  const json_t *v7; // r5
  opt_type type; // r2
  char *v9; // r2
  opt_type v10; // r3
  size_t v11; // r4
  json_t *v12; // r0
  char *result; // r0
  const char *v14; // r7
  const char *v15; // r4
  int v16; // r0
  const char *v17; // r0
  char *v18; // [sp+8h] [bp-814h]
  char *v19; // [sp+8h] [bp-814h]
  _BOOL4 v20; // [sp+Ch] [bp-810h]
  char *p; // [sp+10h] [bp-80Ch]
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  if ( fileconf && !fileconf_load )
  {
    fileconf_load = 1;
  }

  if ( opt_config_table[0].type == opt_type::OPT_END )
  {
    goto LABEL_x6F4;
  }

  if ( (opt_config_table[0].type & 8) != 0 )
  {
    goto LABEL_x624;
  }

  v2 = &opt_config_table[1];
  v20 = fileconf;
  while ( 2 )
  {
    names = v2[-1].names;
    if ( !names )
    {
      goto LABEL_x616;
    }

    v4 = _strdup(names);
    v5 = strtok(v4, delim);
    if ( !v5 )
    {
      goto LABEL_x610;
    }

    while ( 2 )
    {
      if ( v5[1] != 45 )
      {
        goto LABEL_x580;
      }

      v6 = json_object_get(config, v5 + 2);
      v7 = v6;
      if ( !v6 )
      {
        goto LABEL_x580;
      }

      type = v2[-1].type;
      if ( (type & 6) == 0 )
      {
        goto LABEL_x5BC;
      }

      if ( v6->type == JSON_STRING )
      {
        v15 = json_string_value(v6);
        v16 = (int)v2[-1].cb_arg(v15, v2[-1].u.arg);
        v9 = (char *)v16;
        if ( v2[-1].type == opt_type::OPT_PROCESSARG )
        {
          v19 = (char *)v16;
          opt_set_charp(v15, (char **)v2[-1].u.carg);
          v9 = v19;
          if ( !v19 )
          {
            goto LABEL_x580;
          }
        }

        else if ( !v16 )
        {
          goto LABEL_x580;
        }

LABEL_x5C6:
        if ( !v20 )
        {
          goto LABEL_x66E;
        }

        goto LABEL_x5CC;
      }

      if ( v6->type != JSON_ARRAY )
      {
LABEL_x5BC:
        if ( (type & 1) != 0 && v6->type == JSON_TRUE )
        {
          v9 = v2[-1].cb(v2[-1].u.tlen);
          if ( !v9 )
          {
            goto LABEL_x580;
          }
        }
        else
        {
          v9 = "Invalid value";
        }

        goto LABEL_x5C6;
      }

      v11 = 0;
      p = v5;
      while ( 1 )
      {
        if ( v11 >= json_array_size(v7) )
        {
          goto LABEL_x580;
        }

        v12 = json_array_get(v7, v11);
        if ( !v12 )
        {
          goto LABEL_x580;
        }

        if ( v12->type != JSON_STRING )
        {
          if ( v12->type )
          {
            goto LABEL_x638;
          }

          v9 = parse_config(v12, 0);
          goto LABEL_x662;
        }

        v14 = json_string_value(v12);
        v9 = v2[-1].cb_arg(v14, v2[-1].u.arg);
        if ( v2[-1].type == opt_type::OPT_PROCESSARG )
        {
          break;
        }

LABEL_x662:
        if ( v9 )
        {
          goto LABEL_x666;
        }

LABEL_x638:
        ++v11;
      }

      v18 = v9;
      opt_set_charp(v14, (char **)v2[-1].u.carg);
      v9 = v18;
      if ( !v18 )
      {
        goto LABEL_x638;
      }

LABEL_x666:
      v5 = p;
      if ( !v20 )
      {
LABEL_x66E:
        snprintf(err_buf_13181, 200u, "Parsing JSON option %s: %s", v5, v9);
        return err_buf_13181;
      }

LABEL_x5CC:
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Invalid config option %s: %s", v5, v9);
        applog(3, tmp42, 0);
      }

      fileconf_load = -1;

LABEL_x580:
      v5 = strtok(nullptr, delim);
      if ( v5 )
      {
        continue;
      }

      break;
    }

LABEL_x610:
    free(v4);

LABEL_x616:
    v10 = v2->type;
    if ( v10 != opt_type::OPT_END )
    {
      ++v2;
      if ( (v10 & 8) != 0 )
      {
LABEL_x624:
        _assert_fail("!(opt->type & OPT_SUBTABLE)", "cgminer.c", 1887u, "parse_config");
      }

      continue;
    }

    break;
  }

LABEL_x6F4:
  result = (char *)json_object_get(config, "include");
  if ( result )
  {
    if ( *(_DWORD *)result == 2 )
    {
      v17 = json_string_value((const json_t *)result);
      return load_config(v17, nullptr);
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
