void __cdecl message(io_data *io_data, int messageid, int paramid, char *param2, bool isjson)
{
  code_severity v5; // r3
  const char *v6; // r2
  int messageida; // [sp+8h] [bp+8h] BYREF
  io_data *io_dataa; // [sp+Ch] [bp+Ch]
  int id; // [sp+14h] [bp+14h] BYREF
  char severity[4]; // [sp+18h] [bp+18h] BYREF
  char buf[8192]; // [sp+1Ch] [bp+1Ch] BYREF
  int asc; // [sp+201Ch] [bp+201Ch]
  api_data *root; // [sp+2020h] [bp+2020h]
  int i; // [sp+2024h] [bp+2024h]

  io_dataa = io_data;
  messageida = messageid;
  root = nullptr;
  if ( isjson )
  {
    io_add(io_dataa, "{\"STATUS\":[");
  }

  for ( i = 0; codes[i].severity != code_severity::SEVERITY_FAIL; ++i )
  {
    if ( codes[i].code == messageida )
    {
      v5 = codes[i].severity;
      switch ( v5 )
      {
        case code_severity::SEVERITY_INFO:
          severity[0] = 73;
          break;

        case code_severity::SEVERITY_SUCC:
          severity[0] = 83;
          break;

        case code_severity::SEVERITY_WARN:
          severity[0] = 87;
          break;

        default:
          severity[0] = 69;
          break;
      }

      severity[1] = 0;
      switch ( codes[i].params )
      {
        case code_parameters::PARAM_PGA:
        case code_parameters::PARAM_ASC:
        case code_parameters::PARAM_PID:
        case code_parameters::PARAM_INT:
          sprintf(buf, codes[i].description, paramid);
          break;

        case code_parameters::PARAM_ASCMAX:
          asc = numascs();
          sprintf(buf, codes[i].description, paramid, asc - 1);
          break;

        case code_parameters::PARAM_PMAX:
          sprintf(buf, codes[i].description, total_pools);
          break;

        case code_parameters::PARAM_POOLMAX:
          sprintf(buf, codes[i].description, paramid, total_pools - 1);
          break;

        case code_parameters::PARAM_DMAX:
          asc = numascs();
          sprintf(buf, codes[i].description, asc);
          break;

        case code_parameters::PARAM_CMD:
          sprintf(buf, codes[i].description, JSON_COMMAND);
          break;

        case code_parameters::PARAM_POOL:
          sprintf(buf, codes[i].description, paramid, pools[paramid]->rpc_url);
          break;

        case code_parameters::PARAM_STR:
          sprintf(buf, codes[i].description, param2);
          break;

        case code_parameters::PARAM_BOTH:
          sprintf(buf, codes[i].description, paramid, param2);
          break;

        case code_parameters::PARAM_BOOL:
          if ( paramid )
          {
            v6 = TRUESTR;
          }
          else
          {
            v6 = FALSESTR;
          }

          sprintf(buf, codes[i].description, v6);
          break;

        case code_parameters::PARAM_SET:
          sprintf(buf, codes[i].description, param2, paramid);
          break;

        default:
          strcpy(buf, codes[i].description);
          break;
      }

      root = api_add_string(root, "STATUS", severity, 0);
      root = api_add_time(root, "When", &when, 0);
      root = api_add_int(root, "Code", &messageida, 0);
      root = api_add_escape(root, "Msg", buf, 0);
      root = api_add_escape(root, "Description", opt_api_description, 0);
      root = print_data(io_dataa, root, isjson, 0);
      if ( isjson )
      {
        goto LABEL_x3130;
      }

      return;
    }
  }

  root = api_add_string(root, "STATUS", "F", 0);
  root = api_add_time(root, "When", &when, 0);
  id = -1;
  root = api_add_int(root, "Code", &id, 0);
  sprintf(buf, "%d", messageida);
  root = api_add_escape(root, "Msg", buf, 0);
  root = api_add_escape(root, "Description", opt_api_description, 0);
  root = print_data(io_dataa, root, isjson, 0);
  if ( isjson )
  {
LABEL_x3130:
    io_add(io_dataa, (char *)&word_92F40);
  }
}
