void __cdecl asccount(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  int count; // [sp+1Ch] [bp+14h] BYREF
  bool io_open; // [sp+23h] [bp+1Bh]
  api_data *root; // [sp+24h] [bp+1Ch]

  root = nullptr;
  count = numascs();
  message(io_data, 104, 0, nullptr, isjson);
  if ( isjson )
  {
    v5 = ",\"ASCS\":[";
  }
  else
  {
    v5 = "ASCS,";
  }

  io_open = io_add(io_data, v5);
  root = api_add_int(root, "Count", &count, 0);
  root = print_data(io_data, root, isjson, 0);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
