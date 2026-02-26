void __fastcall poolquota(io_data *io_data, int c, char *param, bool isjson, char group)
{
  io_data *v7; // r7
  int v8; // r2
  char *v9; // r8
  int v10; // r0
  int v11; // r1
  char *rpc_url; // r3
  pool *v13; // r4
  int v14; // r0
  int v15; // r5
  bool groupa; // [sp+20h] [bp+20h]

  v7 = io_data;
  v8 = total_pools;
  if ( total_pools )
  {
    if ( param && *param )
    {
      v9 = strchr(param, 44);
      if ( v9 )
      {
        *v9 = 0;
        v10 = strtol(param, nullptr, 10);
        if ( v10 >= 0 && v10 < total_pools )
        {
          v13 = pools[v10];
          v14 = strtol(v9 + 1, nullptr, 10);
          v15 = v14;
          if ( v14 < 0 )
          {
            rpc_url = v13->rpc_url;
            io_data = v7;
            groupa = isjson;
            v8 = v15;
            v11 = 121;
          }
          else
          {
            v13->quota = v14;
            adjust_quota_gcd();
            rpc_url = v13->rpc_url;
            io_data = v7;
            groupa = isjson;
            v8 = v15;
            v11 = 122;
          }
        }
        else
        {
          v8 = v10;
          groupa = isjson;
          io_data = v7;
          v11 = 26;
          rpc_url = nullptr;
        }
      }
      else
      {
        groupa = isjson;
        io_data = v7;
        v8 = 0;
        rpc_url = param;
        v11 = 86;
      }
    }
    else
    {
      v8 = 0;
      groupa = isjson;
      rpc_url = nullptr;
      v11 = 25;
    }
  }
  else
  {
    groupa = isjson;
    v11 = 8;
    rpc_url = nullptr;
  }

  message(io_data, v11, v8, rpc_url, groupa);
}
