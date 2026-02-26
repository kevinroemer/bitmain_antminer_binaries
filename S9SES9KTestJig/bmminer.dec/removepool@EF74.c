void __cdecl removepool(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *rpc_url; // [sp+18h] [bp+10h]
  pool *pool; // [sp+1Ch] [bp+14h]
  int id; // [sp+20h] [bp+18h]
  bool dofree; // [sp+27h] [bp+1Fh]

  dofree = 0;
  if ( total_pools )
  {
    if ( param && *param )
    {
      id = atoi(param);
      if ( id >= 0 && id < total_pools )
      {
        if ( total_pools > 1 )
        {
          pool = pools[id];
          if ( current_pool() == pool )
          {
            switch_pools(nullptr);
          }

          if ( current_pool() == pool )
          {
            message(io_data, 67, id, nullptr, isjson);
          }
          else
          {
            pool->enabled = pool_enable::POOL_DISABLED;
            rpc_url = escape_string(pool->rpc_url, isjson);
            if ( pool->rpc_url != rpc_url )
            {
              dofree = 1;
            }

            remove_pool(pool);
            message(io_data, 68, id, rpc_url, isjson);
            if ( dofree )
            {
              free(rpc_url);
            }
          }
        }
        else
        {
          message(io_data, 66, id, nullptr, isjson);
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
