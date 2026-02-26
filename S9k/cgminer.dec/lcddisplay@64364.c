void __cdecl lcddisplay(io_data *io_data, int c, char *param, bool isjson, char group)
{
  double v5; // d0
  char szuser[32]; // [sp+18h] [bp+10h] BYREF
  char szpool[32]; // [sp+38h] [bp+30h] BYREF
  char szindex[32]; // [sp+58h] [bp+50h] BYREF
  double ghs; // [sp+78h] [bp+70h] BYREF
  pool *pool; // [sp+84h] [bp+7Ch]
  bool io_open; // [sp+8Bh] [bp+83h]
  api_data *root; // [sp+8Ch] [bp+84h]

  root = nullptr;
  io_open = 0;
  memset(szindex, 0, sizeof(szindex));
  memset(szpool, 0, sizeof(szpool));
  memset(szuser, 0, sizeof(szuser));
  pool = current_pool();
  message(io_data, 7, 0, nullptr, isjson);
  if ( isjson )
  {
    io_open = io_add(io_data, ",\"POOLS\":[");
  }

  getAVGhashrate();
  ghs = v5;
  strcpy(szindex, "0");
  root = api_add_string(root, "LCD", szindex, 0);
  root = api_add_string(root, "GHS 5s", displayed_hash_rate, 0);
  root = api_add_mhs(root, "GHSavg", &ghs, 0);
  if ( pool )
  {
    root = api_add_string(root, "pool", pool->rpc_url, 0);
    root = api_add_string(root, "user", pool->rpc_user, 0);
  }
  else
  {
    strcpy(szpool, "no");
    strcpy(szuser, "no");
    root = api_add_string(root, "pool", szpool, 0);
    root = api_add_string(root, "user", szuser, 0);
  }

  root = print_data(io_data, root, isjson, isjson);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
