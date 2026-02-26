void __fastcall disablepool(io_data *io_data, int c, char *param, bool isjson, char group)
{
  io_data *v6; // r6
  int v7; // r2
  int v8; // r1
  int v9; // r0
  int v10; // r7
  pool *v11; // r4
  bool groupa; // [sp+18h] [bp+18h]

  v6 = io_data;
  if ( total_pools )
  {
    if ( param && *param )
    {
      v9 = strtol(param, nullptr, 10);
      v10 = v9;
      if ( v9 < 0 || v9 >= total_pools )
      {
        groupa = isjson;
        io_data = v6;
        v7 = v10;
        v8 = 26;
      }
      else
      {
        v11 = pools[v9];
        if ( v11->enabled )
        {
          if ( enabled_pools <= 1 )
          {
            groupa = isjson;
            io_data = v6;
            v7 = v10;
            v8 = 51;
          }
          else
          {
            v11->enabled = pool_enable::POOL_DISABLED;
            if ( v11 == current_pool() )
            {
              switch_pools(nullptr);
            }

            groupa = isjson;
            io_data = v6;
            v7 = v10;
            v8 = 48;
          }
        }
        else
        {
          groupa = isjson;
          io_data = v6;
          v7 = v10;
          v8 = 50;
        }
      }
    }
    else
    {
      v7 = 0;
      groupa = isjson;
      v8 = 25;
    }
  }
  else
  {
    v7 = 0;
    groupa = isjson;
    v8 = 8;
  }

  message(io_data, v8, v7, nullptr, groupa);
}
