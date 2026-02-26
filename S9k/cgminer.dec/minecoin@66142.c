void __cdecl minecoin(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  api_data *v6; // r0
  api_data *v7; // r0
  api_data *v8; // r0
  bool io_open; // [sp+1Bh] [bp+13h]
  api_data *root; // [sp+1Ch] [bp+14h]
  api_data *roota; // [sp+1Ch] [bp+14h]

  message(io_data, 78, 0, nullptr, isjson);
  if ( isjson )
  {
    v5 = ",\"COIN\":[";
  }
  else
  {
    v5 = "COIN,";
  }

  io_open = io_add(io_data, v5);
  root = api_add_const(nullptr, "Hash Method", SHA256STR, 0);
  cg_rlock_1(&ch_lock, "api-btm.c", "minecoin", 3677);
  v6 = api_add_timeval(root, "Current Block Time", &block_timeval, 1);
  roota = api_add_string(v6, "Current Block Hash", current_hash, 1);
  cg_runlock_1(&ch_lock, "api-btm.c", "minecoin", 3680);
  v7 = api_add_bool(roota, "LP", &have_longpoll, 0);
  v8 = api_add_diff(v7, "Network Difficulty", &current_diff, 1);
  print_data(io_data, v8, isjson, 0);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
