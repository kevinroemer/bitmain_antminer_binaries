void __cdecl lcddata(io_data *io_data, int c, char *param, bool isjson, char group)
{
  double v5; // d0
  char *v6; // r3
  float v7; // s15
  time_t last_device_valid_work; // [sp+1Ch] [bp+14h] BYREF
  time_t last_share_time; // [sp+20h] [bp+18h] BYREF
  float temp; // [sp+24h] [bp+1Ch] BYREF
  double last_share_diff; // [sp+28h] [bp+20h] BYREF
  double ghs; // [sp+30h] [bp+28h] BYREF
  cgpu_info *cgpu; // [sp+3Ch] [bp+34h]
  bool io_open; // [sp+43h] [bp+3Bh]
  pool *pool; // [sp+44h] [bp+3Ch]
  api_data *root; // [sp+48h] [bp+40h]
  int i; // [sp+4Ch] [bp+44h]
  char *rpc_user; // [sp+50h] [bp+48h]
  char *rpc_url; // [sp+54h] [bp+4Ch]

  root = nullptr;
  ghs = 0.0;
  last_share_diff = 0.0;
  temp = 0.0;
  last_share_time = 0;
  last_device_valid_work = 0;
  pool = nullptr;
  rpc_url = "none";
  rpc_user = (char *)&unk_6C900;
  message(io_data, 125, 0, nullptr, isjson);
  if ( isjson )
  {
    v6 = ",\"LCD\":[";
  }
  else
  {
    v6 = "LCD,";
  }

  io_open = io_add(io_data, v6);
  mutex_lock(&hash_lock, "api-btm.c", "lcddata", 4265);
  root = api_add_elapsed(root, "Elapsed", &total_secs, 1);
  getAVGhashrate();
  ghs = v5;
  root = api_add_mhs(root, "GHS av", &ghs, 1);
  ghs = rolling5 / 1000.0;
  root = api_add_mhs(root, "GHS 5m", &ghs, 1);
  ghs = total_rolling / 1000.0;
  root = api_add_mhs(root, "GHS 5s", &ghs, 1);
  mutex_unlock(&hash_lock, "api-btm.c", "lcddata", 4277);
  temp = 0.0;
  last_device_valid_work = 0;
  for ( i = 0; i < total_devices; ++i )
  {
    cgpu = get_devices(i);
    if ( !last_device_valid_work || cgpu->last_device_valid_work > last_device_valid_work )
    {
      last_device_valid_work = cgpu->last_device_valid_work;
    }

    if ( temp < cgpu->temp )
    {
      v7 = cgpu->temp;
      temp = v7;
    }
  }

  last_share_time = 0;
  last_share_diff = 0.0;
  for ( i = 0; i < total_pools; ++i )
  {
    pool = pools[i];
    if ( !pool->removed && (!last_share_time || pool->last_share_time > last_share_time) )
    {
      last_share_time = pool->last_share_time;
      last_share_diff = pool->last_share_diff;
    }
  }

  pool = current_pool();
  if ( pool )
  {
    rpc_url = pool->rpc_url;
    rpc_user = pool->rpc_user;
  }

  root = api_add_temp(root, "Temperature", &temp, 0);
  root = api_add_diff(root, "Last Share Difficulty", &last_share_diff, 0);
  root = api_add_time(root, "Last Share Time", &last_share_time, 0);
  root = api_add_uint64(root, "Best Share", &best_diff, 1);
  root = api_add_time(root, "Last Valid Work", &last_device_valid_work, 0);
  root = api_add_uint(root, "Found Blocks", &found_blocks, 1);
  root = api_add_escape(root, "Current Pool", rpc_url, 1);
  root = api_add_escape(root, "User", rpc_user, 1);
  root = print_data(io_data, root, isjson, 0);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
