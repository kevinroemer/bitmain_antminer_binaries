void __fastcall message(io_data *io_data, int messageid, int paramid, char *param2, bool isjson)
{
  code_severity v8; // r4
  CODES *v9; // r1
  int v10; // r5
  api_data *v11; // r0
  api_data *v12; // r0
  api_data *v13; // r4
  api_data *v14; // r0
  api_data *v15; // r0
  api_data *v16; // r0
  int v17; // r5
  api_data *v18; // r0
  api_data *v19; // r0
  char *v20; // r2
  int messageida; // [sp+4h] [bp-200Ch] BYREF
  char severity[4]; // [sp+8h] [bp-2008h] BYREF
  int id; // [sp+Ch] [bp-2004h] BYREF
  char buf[8192]; // [sp+10h] [bp-2000h] BYREF

  messageida = messageid;
  if ( isjson )
  {
    io_add(io_data, "{\"STATUS\":[");
  }

  v8 = codes[0].severity;
  if ( codes[0].severity == code_severity::SEVERITY_FAIL )
  {
LABEL_xDEA:
    v11 = api_add_string(nullptr, "STATUS", "F", 0);
    v12 = api_add_time(v11, "When", &when, 0);
    id = -1;
    v13 = api_add_int(v12, "Code", &id, 0);
    sprintf(buf, "%d", messageida);
    v14 = v13;
    goto LABEL_xE1E;
  }

  if ( codes[0].code != messageida )
  {
    v9 = codes;
    v10 = 0;
    while ( 1 )
    {
      v8 = v9[1].severity;
      ++v10;
      ++v9;
      if ( v8 == code_severity::SEVERITY_FAIL )
      {
        goto LABEL_xDEA;
      }

      if ( v9->code == messageida )
      {
        goto LABEL_xE56;
      }
    }
  }

  v10 = 0;

LABEL_xE56:
  switch ( v8 )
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

  v17 = v10;
  severity[1] = 0;
  switch ( codes[v17].params )
  {
    case code_parameters::PARAM_PGA:
    case code_parameters::PARAM_ASC:
    case code_parameters::PARAM_PID:
    case code_parameters::PARAM_INT:
      sprintf(buf, codes[v17].description, paramid);
      break;

    case code_parameters::PARAM_PMAX:
      sprintf(buf, codes[v17].description, total_pools);
      break;

    case code_parameters::PARAM_POOLMAX:
      sprintf(buf, codes[v17].description, paramid, total_pools - 1);
      break;

    case code_parameters::PARAM_DMAX:
      sprintf(buf, codes[v17].description);
      break;

    case code_parameters::PARAM_CMD:
      sprintf(buf, codes[v17].description, "command");
      break;

    case code_parameters::PARAM_POOL:
      sprintf(buf, codes[v17].description, paramid, pools[paramid]->rpc_url);
      break;

    case code_parameters::PARAM_STR:
      sprintf(buf, codes[v17].description, param2);
      break;

    case code_parameters::PARAM_BOTH:
      sprintf(buf, codes[v17].description, paramid, param2);
      break;

    case code_parameters::PARAM_BOOL:
      v20 = "false";
      if ( paramid )
      {
        v20 = "true";
      }

      sprintf(buf, codes[v17].description, v20, "true");
      break;

    case code_parameters::PARAM_SET:
      sprintf(buf, codes[v17].description, param2, paramid);
      break;

    default:
      strcpy(buf, codes[v17].description);
      break;
  }

  v18 = api_add_string(nullptr, "STATUS", severity, 0);
  v19 = api_add_time(v18, "When", &when, 0);
  v14 = api_add_int(v19, "Code", &messageida, 0);

LABEL_xE1E:
  v15 = api_add_escape(v14, "Msg", buf, 0);
  v16 = api_add_escape(v15, "Description", opt_api_description, 0);
  print_data(io_data, v16, isjson, 0);
  if ( isjson )
  {
    io_add(io_data, (char *)word_4D07C);
  }
}
