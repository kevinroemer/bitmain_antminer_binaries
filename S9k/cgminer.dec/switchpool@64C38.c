void __cdecl switchpool(io_data *io_data, int c, char *param, bool isjson, char group)
{
  pool *pool; // [sp+18h] [bp+10h]
  int id; // [sp+1Ch] [bp+14h]

  if ( total_pools )
  {
    if ( param && *param )
    {
      id = atoi(param);
      cg_rlock_1(&control_lock, "api-btm.c", "switchpool", 2897);
      if ( id >= 0 && id < total_pools )
      {
        pool = pools[id];
        pool->enabled = pool_enable::POOL_ENABLED;
        cg_runlock_1(&control_lock, "api-btm.c", "switchpool", 2907);
        switch_pools(pool);
        message(io_data, 27, id, nullptr, isjson);
      }
      else
      {
        cg_runlock_1(&control_lock, "api-btm.c", "switchpool", 2900);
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
