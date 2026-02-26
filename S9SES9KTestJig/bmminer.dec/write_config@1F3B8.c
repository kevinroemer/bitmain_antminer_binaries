void __cdecl write_config(FILE *fcfg)
{
  const char *v1; // r4
  char *v2; // r0
  char *v3; // r6
  char *v4; // r8
  const char *v5; // r5
  int quota; // r9
  char *v7; // r0
  const char *v8; // r4
  char *v9; // r0
  char *v10; // r6
  char *v11; // r8
  const char *v12; // r5
  char *v13; // r0
  char *v14; // r0
  char *v15; // r0
  char *v16; // r0
  char *carg; // [sp+18h] [bp+8h]
  char *name; // [sp+1Ch] [bp+Ch]
  pool *pool; // [sp+20h] [bp+10h]
  char *p; // [sp+24h] [bp+14h]
  int i; // [sp+28h] [bp+18h]
  opt_table *opt; // [sp+2Ch] [bp+1Ch]

  fwrite("{\n\"pools\" : [", 1u, 13u, fcfg);
  for ( i = 0; i < total_pools; ++i )
  {
    pool = priority_pool(i);
    if ( pool->quota == 1 )
    {
      if ( i <= 0 )
      {
        v8 = &byte_71100;
      }
      else
      {
        v8 = ",";
      }

      if ( pool->rpc_proxy )
      {
        v9 = (char *)proxytype(pool->rpc_proxytype);
        v10 = json_escape(v9);
      }
      else
      {
        v10 = &byte_71100;
      }

      if ( pool->rpc_proxy )
      {
        v11 = json_escape(pool->rpc_proxy);
      }
      else
      {
        v11 = &byte_71100;
      }

      if ( pool->rpc_proxy )
      {
        v12 = "|";
      }
      else
      {
        v12 = &byte_71100;
      }

      v13 = json_escape(pool->rpc_url);
      fprintf(fcfg, "%s\n\t{\n\t\t\"url\" : \"%s%s%s%s\",", v8, v10, v11, v12, v13);
    }
    else
    {
      if ( i <= 0 )
      {
        v1 = &byte_71100;
      }
      else
      {
        v1 = ",";
      }

      if ( pool->rpc_proxy )
      {
        v2 = (char *)proxytype(pool->rpc_proxytype);
        v3 = json_escape(v2);
      }
      else
      {
        v3 = &byte_71100;
      }

      if ( pool->rpc_proxy )
      {
        v4 = json_escape(pool->rpc_proxy);
      }
      else
      {
        v4 = &byte_71100;
      }

      if ( pool->rpc_proxy )
      {
        v5 = "|";
      }
      else
      {
        v5 = &byte_71100;
      }

      quota = pool->quota;
      v7 = json_escape(pool->rpc_url);
      fprintf(fcfg, "%s\n\t{\n\t\t\"quota\" : \"%s%s%s%d;%s\",", v1, v3, v4, v5, quota, v7);
    }

    if ( pool->extranonce_subscribe )
    {
      fwrite("\n\t\t\"extranonce-subscribe\" : true,", 1u, 33u, fcfg);
    }

    v14 = json_escape(pool->rpc_user);
    fprintf(fcfg, "\n\t\t\"user\" : \"%s\",", v14);
    v15 = json_escape(pool->rpc_pass);
    fprintf(fcfg, "\n\t\t\"pass\" : \"%s\"\n\t}", v15);
  }

  fwrite("\n]\n", 1u, 3u, fcfg);
  for ( opt = opt_config_table; opt->type != opt_type::OPT_END; ++opt )
  {
    name = strdup(opt->names);
    for ( p = strtok(name, "|"); p; p = strtok(nullptr, "|") )
    {
      if ( p[1] == 45 && opt->desc != opt_hidden )
      {
        if ( (opt->type & 1) != 0
          && ((char *(__cdecl *)(bool *))opt->cb == opt_set_bool || (char *(__cdecl *)(bool *))opt->cb == opt_set_invbool)
          && *(_BYTE *)opt->u.carg == (opt->cb == (char *(*)(void *))opt_set_bool) )
        {
          fprintf(fcfg, ",\n\"%s\" : true", p + 2);
        }

        else if ( (opt->type & 2) != 0
               && ((char *(__cdecl *)(const char *, int *))opt->cb_arg == opt_set_intval
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_0_to_9999
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_1_to_65535
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_0_to_10
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_1_to_10
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_0_to_100
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_0_to_255
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_1_to_255
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_0_to_7680
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_0_to_200
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_0_to_4
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_32_to_63
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_22_to_75
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_42_to_85
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_22_to_55
                || (char *(__cdecl *)(const char *, int *))opt->cb_arg == set_int_42_to_65) )
        {
          fprintf(fcfg, ",\n\"%s\" : \"%d\"", p + 2, *(_DWORD *)opt->u.carg);
        }

        else if ( (opt->type & 2) != 0
               && ((char *(__cdecl *)(const char *, float *))opt->cb_arg == set_float_125_to_500
                || (char *(__cdecl *)(const char *, float *))opt->cb_arg == set_float_100_to_250) )
        {
          fprintf(fcfg, ",\n\"%s\" : \"%.1f\"", p + 2, *(float *)opt->u.carg);
        }

        else if ( (opt->type & 6) != 0 && opt->u.carg != &opt_set_null )
        {
          carg = *(char **)opt->u.carg;
          if ( carg )
          {
            v16 = json_escape(carg);
            fprintf(fcfg, ",\n\"%s\" : \"%s\"", p + 2, v16);
          }
        }
      }
    }

    free(name);
  }

  if ( pool_strategy_0 == pool_strategy::POOL_BALANCE )
  {
    fwrite(",\n\"balance\" : true", 1u, 18u, fcfg);
  }

  if ( pool_strategy_0 == pool_strategy::POOL_LOADBALANCE )
  {
    fwrite(",\n\"load-balance\" : true", 1u, 23u, fcfg);
  }

  if ( pool_strategy_0 == pool_strategy::POOL_ROUNDROBIN )
  {
    fwrite(",\n\"round-robin\" : true", 1u, 22u, fcfg);
  }

  if ( pool_strategy_0 == pool_strategy::POOL_ROTATE )
  {
    fprintf(fcfg, ",\n\"rotate\" : \"%d\"", opt_rotate_period);
  }

  fwrite("\n}\n", 1u, 3u, fcfg);
  json_escape_free();
}
