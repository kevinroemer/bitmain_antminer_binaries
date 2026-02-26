void __fastcall write_config(FILE *fcfg)
{
  int v2; // r5
  char *v3; // r0
  char *v4; // r0
  pool *v5; // r0
  int quota; // r7
  pool *v7; // r4
  const char *v8; // r9
  char *v9; // r0
  char *v10; // r10
  char *v11; // r0
  char *v12; // r11
  char *v13; // r0
  const char *v14; // r7
  char *v15; // r0
  char *v16; // r10
  char *rpc_proxy; // r0
  char *v18; // r9
  const char *v19; // r11
  char *v20; // r0
  opt_table *v21; // r5
  char *v22; // r8
  char *v23; // r4
  opt_type type; // r2
  char *(__fastcall *cb)(bool *); // r3
  char *(__fastcall *cb_arg)(const char *, float *); // r3
  char **carg; // r3
  char *v28; // r0
  pool_strategy v29; // r1
  JE *v30; // r4
  JE *next; // r5
  JE *v32; // r0
  const char *v33; // [sp+14h] [bp-8h]

  fwrite("{\n\"pools\" : [", 1u, 13u, fcfg);
  if ( total_pools > 0 )
  {
    v2 = 0;
    while ( 1 )
    {
      v5 = priority_pool(v2);
      quota = v5->quota;
      v7 = v5;
      if ( quota == 1 )
      {
        v14 = ",";
        if ( !v2 )
        {
          v14 = &byte_46BB8;
        }

        if ( v5->rpc_proxy )
        {
          v15 = (char *)proxytype(v5->rpc_proxytype);
          v16 = json_escape(v15);
          rpc_proxy = v7->rpc_proxy;
          if ( rpc_proxy )
          {
            v18 = json_escape(rpc_proxy);
            v19 = delim;
            if ( v7->rpc_proxy )
            {
LABEL_x1D2:
              v20 = json_escape(v7->rpc_url);
              fprintf(fcfg, "%s\n\t{\n\t\t\"url\" : \"%s%s%s%s\",", v14, v16, v18, v19, v20);
              goto LABEL_x17E;
            }

LABEL_x458:
            v19 = &byte_46BB8;
            goto LABEL_x1D2;
          }
        }
        else
        {
          v16 = (char *)&byte_46BB8;
        }

        v18 = (char *)&byte_46BB8;
        goto LABEL_x458;
      }

      v8 = v2 ? "," : &byte_46BB8;
      if ( !v5->rpc_proxy )
      {
        break;
      }

      v9 = (char *)proxytype(v5->rpc_proxytype);
      v10 = json_escape(v9);
      v11 = v7->rpc_proxy;
      if ( !v11 )
      {
        quota = v7->quota;
        goto LABEL_x1F4;
      }

      v12 = json_escape(v11);
      quota = v7->quota;
      if ( !v7->rpc_proxy )
      {
        goto LABEL_x1F8;
      }

      v33 = delim;

LABEL_x15E:
      v13 = json_escape(v7->rpc_url);
      fprintf(fcfg, "%s\n\t{\n\t\t\"quota\" : \"%s%s%s%d;%s\",", v8, v10, v12, v33, quota, v13);

LABEL_x17E:
      if ( v7->extranonce_subscribe )
      {
        fwrite("\n\t\t\"extranonce-subscribe\" : true,", 1u, 33u, fcfg);
      }

      ++v2;
      v3 = json_escape(v7->rpc_user);
      fprintf(fcfg, "\n\t\t\"user\" : \"%s\",", v3);
      v4 = json_escape(v7->rpc_pass);
      fprintf(fcfg, "\n\t\t\"pass\" : \"%s\"\n\t}", v4);
      if ( total_pools <= v2 )
      {
        goto LABEL_x1FE;
      }
    }

    v10 = (char *)&byte_46BB8;

LABEL_x1F4:
    v12 = (char *)&byte_46BB8;

LABEL_x1F8:
    v33 = &byte_46BB8;
    goto LABEL_x15E;
  }

LABEL_x1FE:
  fwrite("\n]\n", 1u, 3u, fcfg);
  if ( opt_config_table[0].type != opt_type::OPT_END )
  {
    v21 = &opt_config_table[1];
    while ( 1 )
    {
      v22 = _strdup(v21[-1].names);
      v23 = strtok(v22, delim);
      if ( v23 )
      {
        break;
      }

LABEL_x320:
      ++v21;
      free(v22);
      if ( v21[-1].type == opt_type::OPT_END )
      {
        goto LABEL_x332;
      }
    }

    while ( 1 )
    {
      if ( v23[1] != 45 || v21[-1].desc == opt_hidden )
      {
        goto LABEL_x23C;
      }

      type = v21[-1].type;
      if ( (type & 1) != 0
        && ((cb = (char *(__fastcall *)(bool *))v21[-1].cb, cb == opt_set_bool) || cb == opt_set_invbool)
        && *(_BYTE *)v21[-1].u.carg == (cb == opt_set_bool) )
      {
        fprintf(fcfg, ",\n\"%s\" : true", v23 + 2);
      }
      else
      {
        if ( (type & 2) == 0 )
        {
          goto LABEL_x2E8;
        }

        cb_arg = (char *(__fastcall *)(const char *, float *))v21[-1].cb_arg;
        if ( (char *)cb_arg == (char *)opt_set_intval
          || (char *)cb_arg == (char *)set_int_0_to_9999
          || (char *)cb_arg == (char *)set_int_1_to_65535
          || (char *)cb_arg == (char *)set_int_0_to_10
          || (char *)cb_arg == (char *)set_int_1_to_10
          || (char *)cb_arg == (char *)set_int_0_to_100
          || (char *)cb_arg == (char *)set_int_0_to_255
          || (char *)cb_arg == (char *)set_int_1_to_255
          || (char *)cb_arg == (char *)set_int_0_to_7680
          || (char *)cb_arg == (char *)set_int_0_to_200
          || (char *)cb_arg == (char *)set_int_0_to_4
          || (char *)cb_arg == (char *)set_int_32_to_63
          || (char *)cb_arg == (char *)set_int_22_to_75
          || (char *)cb_arg == (char *)set_int_42_to_85
          || (char *)cb_arg == (char *)set_int_22_to_55
          || (char *)cb_arg == (char *)set_int_42_to_65 )
        {
          fprintf(fcfg, ",\n\"%s\" : \"%d\"", v23 + 2, *(_DWORD *)v21[-1].u.carg);
        }
        else
        {
          if ( cb_arg != set_float_125_to_500 && cb_arg != set_float_100_to_250 )
          {
LABEL_x2E8:
            if ( (type & 6) != 0 )
            {
              carg = (char **)v21[-1].u.carg;
              if ( carg != &opt_set_null )
              {
                if ( *carg )
                {
                  v28 = json_escape(*carg);
                  fprintf(fcfg, ",\n\"%s\" : \"%s\"", v23 + 2, v28);
                }
              }
            }

            goto LABEL_x23C;
          }

          fprintf(fcfg, ",\n\"%s\" : \"%.1f\"", v23 + 2, *(float *)v21[-1].u.carg);
        }
      }

LABEL_x23C:
      v23 = strtok(nullptr, delim);
      if ( !v23 )
      {
        goto LABEL_x320;
      }
    }
  }

LABEL_x332:
  v29 = pool_strategy_0;
  if ( pool_strategy_0 == pool_strategy::POOL_BALANCE )
  {
    fwrite(",\n\"balance\" : true", 1u, 18u, fcfg);
    v29 = pool_strategy_0;
    if ( pool_strategy_0 != pool_strategy::POOL_LOADBALANCE )
    {
      goto LABEL_x344;
    }
  }

  else if ( pool_strategy_0 != pool_strategy::POOL_LOADBALANCE )
  {
    goto LABEL_x344;
  }

  fwrite(",\n\"load-balance\" : true", 1u, 23u, fcfg);
  v29 = pool_strategy_0;

LABEL_x344:
  if ( v29 == pool_strategy::POOL_ROUNDROBIN )
  {
    fwrite(",\n\"round-robin\" : true", 1u, 22u, fcfg);
    v29 = pool_strategy_0;
  }

  if ( v29 == pool_strategy::POOL_ROTATE )
  {
    fprintf(fcfg, ",\n\"rotate\" : \"%d\"", opt_rotate_period);
  }

  fwrite("\n}\n", 1u, 3u, fcfg);
  v30 = jedata;
  jedata = nullptr;
  if ( v30 )
  {
    do
    {
      next = v30->next;
      free(v30->buf);
      v32 = v30;
      v30 = next;
      free(v32);
    }
    while ( next );
  }
}
