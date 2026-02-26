void __cdecl debugstate(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  api_data *v6; // r0
  api_data *v7; // r0
  api_data *v8; // r0
  api_data *v9; // r0
  api_data *v10; // r0
  api_data *v11; // r0
  api_data *v12; // r0
  const char *parama; // [sp+Ch] [bp-18h]
  bool io_open; // [sp+1Bh] [bp-9h]

  parama = param;
  if ( param )
  {
    *param = tolower((unsigned __int8)*param);
  }
  else
  {
    parama = BLANK;
  }

  switch ( *parama )
  {
    case 'd':
      opt_debug = !opt_debug;
      opt_log_output = opt_debug;
      if ( opt_debug )
      {
        opt_quiet = 0;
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
      want_per_device_stats = !want_per_device_stats;
      opt_log_output = want_per_device_stats;
      break;

    case 'q':
      opt_quiet = !opt_quiet;
      break;

    case 'r':
      opt_protocol = !opt_protocol;
      if ( opt_protocol )
      {
        opt_quiet = 0;
      }

      break;

    case 's':
      opt_realquiet = 1;
      break;

    case 'v':
      opt_log_output = !opt_log_output;
      if ( opt_log_output )
      {
        opt_quiet = 0;
      }

      break;

    case 'w':
      opt_worktime = !opt_worktime;
      break;

    default:
      break;
  }

  message(io_data, 79, 0, nullptr, isjson);
  if ( isjson )
  {
    v5 = ",\"DEBUG\":[";
  }
  else
  {
    v5 = "DEBUG,";
  }

  io_open = io_add(io_data, v5);
  v6 = api_add_bool(nullptr, "Silent", &opt_realquiet, 0);
  v7 = api_add_bool(v6, "Quiet", &opt_quiet, 0);
  v8 = api_add_bool(v7, "Verbose", &opt_log_output, 0);
  v9 = api_add_bool(v8, "Debug", &opt_debug, 0);
  v10 = api_add_bool(v9, "RPCProto", &opt_protocol, 0);
  v11 = api_add_bool(v10, "PerDevice", &want_per_device_stats, 0);
  v12 = api_add_bool(v11, "WorkTime", &opt_worktime, 0);
  print_data(io_data, v12, isjson, 0);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
