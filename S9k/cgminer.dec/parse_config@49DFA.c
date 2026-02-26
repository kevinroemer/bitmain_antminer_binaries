char *__cdecl parse_config(json_t *config, bool fileconf)
{
  size_t v2; // r0
  const char *v4; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  json_t *arr_val; // [sp+810h] [bp+808h]
  const char *str; // [sp+814h] [bp+80Ch]
  char *name; // [sp+818h] [bp+810h]
  json_t *val; // [sp+81Ch] [bp+814h]
  size_t index; // [sp+820h] [bp+818h]
  char *err; // [sp+824h] [bp+81Ch]
  char *p; // [sp+828h] [bp+820h]
  opt_table *opt; // [sp+82Ch] [bp+824h]

  if ( fileconf && !fileconf_load )
  {
    fileconf_load = 1;
  }

  for ( opt = opt_config_table; opt->type != opt_type::OPT_END; ++opt )
  {
    if ( (opt->type & 8) != 0 )
    {
      _assert_fail("!(opt->type & OPT_SUBTABLE)", "cgminer.c", 1946u, "parse_config");
    }

    if ( opt->names )
    {
      name = strdup(opt->names);
      for ( p = strtok(name, "|"); p; p = strtok(nullptr, "|") )
      {
        err = nullptr;
        if ( p[1] == 45 )
        {
          val = json_object_get(config, p + 2);
          if ( val )
          {
            if ( (opt->type & 6) != 0 && val->type == JSON_STRING )
            {
              str = json_string_value(val);
              err = opt->cb_arg(str, opt->u.tlen);
              if ( opt->type == opt_type::OPT_PROCESSARG )
              {
                opt_set_charp(str, (char **)opt->u.carg);
              }
            }

            else if ( (opt->type & 6) != 0 && val->type == JSON_ARRAY )
            {
              for ( index = 0; ; ++index )
              {
                v2 = json_array_size(val);
                if ( index >= v2 )
                {
                  break;
                }

                arr_val = json_array_get(val, index);
                if ( !arr_val )
                {
                  break;
                }

                if ( arr_val->type == JSON_STRING )
                {
                  str = json_string_value(arr_val);
                  err = opt->cb_arg(str, opt->u.tlen);
                  if ( opt->type == opt_type::OPT_PROCESSARG )
                  {
                    opt_set_charp(str, (char **)opt->u.carg);
                  }
                }

                else if ( arr_val->type == JSON_OBJECT )
                {
                  err = parse_config(arr_val, 0);
                }

                if ( err )
                {
                  break;
                }
              }
            }
            else
            {
              err = (opt->type & 1) != 0 && val->type == JSON_TRUE ? opt->cb(opt->u.tlen) : "Invalid value";
            }

            if ( err )
            {
              if ( !fileconf )
              {
                snprintf(err_buf_15212, 200u, "Parsing JSON option %s: %s", p, err);
                return err_buf_15212;
              }

              if ( use_syslog || opt_log_output || opt_log_level > 2 )
              {
                snprintf(tmp42, 2048u, "Invalid config option %s: %s", p, err);
                applog(3, tmp42, 0);
              }

              fileconf_load = -1;
            }
          }
        }
      }

      free(name);
    }
  }

  val = json_object_get(config, "include");
  if ( !val || val->type != JSON_STRING )
  {
    return nullptr;
  }

  v4 = json_string_value(val);
  return load_config(v4, nullptr);
}
