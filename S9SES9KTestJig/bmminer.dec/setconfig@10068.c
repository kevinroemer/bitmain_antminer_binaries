void __cdecl setconfig(io_data *io_data, int c, char *param, bool isjson, char group)
{
  if ( !strcasecmp(param, "queue") || !strcasecmp(param, "scantime") || !strcasecmp(param, "expiry") )
  {
    message(io_data, 126, 0, param, isjson);
  }

  message(io_data, 83, 0, param, isjson);
}
