void __cdecl failoveronly(io_data *io_data, int c, char *param, bool isjson, char group)
{
  message(io_data, 126, 0, param, isjson);
}
