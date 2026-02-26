void __fastcall removepool(io_data *io_data, int c, char *param, bool isjson, char group)
{
  io_data *v6; // r7
  int v7; // r2
  char *v8; // r3
  int v9; // r1
  int v10; // r0
  int v11; // r5
  pool *v12; // r4
  char *rpc_url; // r0
  char *v14; // r8
  bool groupa; // [sp+20h] [bp+18h]

  v6 = io_data;
  if ( !total_pools )
  {
    groupa = isjson;
    v7 = 0;
    v8 = nullptr;
    v9 = 8;
    goto LABEL_xA740;
  }

  if ( !param || !*param )
  {
    v7 = 0;
    groupa = isjson;
    v8 = nullptr;
    v9 = 25;

LABEL_xA740:
    message(io_data, v9, v7, v8, groupa);
    return;
  }

  v10 = strtol(param, nullptr, 10);
  v11 = v10;
  if ( v10 < 0 || v10 >= total_pools )
  {
    groupa = isjson;
    io_data = v6;
    v7 = v11;
    v9 = 26;
    v8 = nullptr;
    goto LABEL_xA740;
  }

  if ( total_pools <= 1 )
  {
    groupa = isjson;
    io_data = v6;
    v7 = v11;
    v9 = 66;
    v8 = nullptr;
    goto LABEL_xA740;
  }

  v12 = pools[v10];
  if ( v12 == current_pool() )
  {
    switch_pools(nullptr);
  }

  if ( v12 == current_pool() )
  {
    groupa = isjson;
    io_data = v6;
    v7 = v11;
    v9 = 67;
    v8 = nullptr;
    goto LABEL_xA740;
  }

  rpc_url = v12->rpc_url;
  v12->enabled = pool_enable::POOL_DISABLED;
  v14 = escape_string(rpc_url, isjson);
  if ( v14 == v12->rpc_url )
  {
    remove_pool(v12);
    groupa = isjson;
    io_data = v6;
    v7 = v11;
    v8 = v14;
    v9 = 68;
    goto LABEL_xA740;
  }

  remove_pool(v12);
  message(v6, 68, v11, v14, isjson);
  j_free(v14);
}
