void __cdecl enablepool(io_data *io_data, int c, char *param, bool isjson, char group)
{
  int prio; // r4
  pool *pool; // [sp+18h] [bp-14h]
  int id; // [sp+1Ch] [bp-10h]

  if ( total_pools )
  {
    if ( param && *param )
    {
      id = atoi(param);
      if ( id >= 0 && id < total_pools )
      {
        pool = pools[id];
        if ( pool->enabled == pool_enable::POOL_ENABLED )
        {
          message(io_data, 49, id, nullptr, isjson);
        }
        else
        {
          pool->enabled = pool_enable::POOL_ENABLED;
          prio = pool->prio;
          if ( prio < current_pool()->prio )
          {
            switch_pools(pool);
          }

          message(io_data, 47, id, nullptr, isjson);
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
