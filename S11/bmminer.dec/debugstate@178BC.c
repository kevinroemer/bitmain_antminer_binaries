int __fastcall debugstate(int a1, int a2, _BYTE *a3, int a4)
{
  int v7; // r2
  int v8; // r3
  int v9; // r6
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  char **v16; // r0
  int result; // r0
  _DWORD *v18; // r0
  _DWORD *v19; // r0
  _DWORD *v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r0
  _DWORD *v23; // r0
  char **v24; // r1
  int v25; // r3
  int v26; // r3

  if ( a3 )
  {
    v7 = LOBYTE((*_ctype_tolower_loc())[(unsigned __int8)*a3]);
    *a3 = v7;
    switch ( v7 )
    {
      case 'd':
        v8 = (unsigned __int8)opt_debug ^ 1;
        opt_debug = v8;
        opt_log_output = v8;
        if ( v8 )
        {
          goto LABEL_x926;
        }

        break;

      case 'n':
        opt_log_output = 0;
        opt_debug = 0;
        opt_quiet = 0;
        opt_protocol = 0;
        want_per_device_stats = 0;
        opt_worktime = 0;
        break;

      case 'p':
        want_per_device_stats ^= 1u;
        opt_log_output = want_per_device_stats;
        break;

      case 'q':
        opt_quiet ^= 1u;
        break;

      case 'r':
        v25 = (unsigned __int8)opt_protocol ^ 1;
        opt_protocol ^= 1u;
        if ( v25 )
        {
          goto LABEL_x926;
        }

        break;

      case 's':
        opt_realquiet = 1;
        break;

      case 'v':
        v26 = (unsigned __int8)opt_log_output ^ 1;
        opt_log_output ^= 1u;
        if ( v26 )
        {
LABEL_x926:
          opt_quiet = 0;
        }

        break;

      case 'w':
        opt_worktime ^= 1u;
        break;

      default:
        break;
    }
  }

  message((unsigned int *)a1, 79, 0, 0, a4);
  if ( a4 )
  {
    v9 = io_add((unsigned int *)a1, ",\"DEBUG\":[");
    v10 = api_add_data_full(nullptr, "Silent", 14, &opt_realquiet, 0);
    v11 = api_add_data_full(v10, "Quiet", 14, &opt_quiet, 0);
    v12 = api_add_data_full(v11, "Verbose", 14, &opt_log_output, 0);
    v13 = api_add_data_full(v12, "Debug", 14, &opt_debug, 0);
    v14 = api_add_data_full(v13, "RPCProto", 14, &opt_protocol, 0);
    v15 = api_add_data_full(v14, "PerDevice", 14, &want_per_device_stats, 0);
    v16 = (char **)api_add_data_full(v15, "WorkTime", 14, &opt_worktime, 0);
    result = print_data((unsigned int *)a1, v16, 1, 0);
    if ( v9 )
    {
      *(_BYTE *)(a1 + 13) = 1;
    }
  }
  else
  {
    io_add((unsigned int *)a1, "DEBUG,");
    v18 = api_add_data_full(nullptr, "Silent", 14, &opt_realquiet, 0);
    v19 = api_add_data_full(v18, "Quiet", 14, &opt_quiet, 0);
    v20 = api_add_data_full(v19, "Verbose", 14, &opt_log_output, 0);
    v21 = api_add_data_full(v20, "Debug", 14, &opt_debug, 0);
    v22 = api_add_data_full(v21, "RPCProto", 14, &opt_protocol, 0);
    v23 = api_add_data_full(v22, "PerDevice", 14, &want_per_device_stats, 0);
    v24 = (char **)api_add_data_full(v23, "WorkTime", 14, &opt_worktime, 0);
    return print_data((unsigned int *)a1, v24, 0, 0);
  }

  return result;
}
