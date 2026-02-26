void __cdecl disablepool(io_data *io_data, int c, char *param, bool isjson, char group)
{
  pool *pool; // [sp+18h] [bp+10h]
  int id; // [sp+1Ch] [bp+14h]

  if ( total_pools )
  {
    if ( param && *param )
    {
      id = atoi(param);
      if ( id >= 0 && id < total_pools )
      {
        pool = pools[id];
        if ( pool->enabled )
        {
          if ( enabled_pools > 1 )
          {
            pool->enabled = pool_enable::POOL_DISABLED;
            if ( pool == current_pool() )
            {
              switch_pools(nullptr);
            }

            message(io_data, 48, id, nullptr, isjson);
          }
          else
          {
            message(io_data, 51, id, nullptr, isjson);
          }
        }
        else
        {
          message(io_data, 50, id, nullptr, isjson);
        }
      }
      else
      {
        message(io_data, 26, id, nullptr, isjson);
      }
    }
    else
    {
      message(io_data, 25, 0, nullptr, isjson);
    }
  }
  else
  {
    message(io_data, 8, 0, nullptr, isjson);
  }
}
