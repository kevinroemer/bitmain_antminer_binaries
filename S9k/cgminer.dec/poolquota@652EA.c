void __cdecl poolquota(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  int quota; // [sp+18h] [bp+10h]
  pool *pool; // [sp+1Ch] [bp+14h]
  int id; // [sp+20h] [bp+18h]
  char *comma; // [sp+24h] [bp+1Ch]
  char *commaa; // [sp+24h] [bp+1Ch]

  if ( total_pools )
  {
    if ( param && *param )
    {
      comma = strchr(param, 44);
      if ( comma )
      {
        v5 = comma;
        commaa = comma + 1;
        *v5 = 0;
        id = atoi(param);
        if ( id >= 0 && id < total_pools )
        {
          pool = pools[id];
          quota = atoi(commaa);
          if ( quota >= 0 )
          {
            pool->quota = quota;
            adjust_quota_gcd();
            message(io_data, 122, quota, pool->rpc_url, isjson);
          }
          else
          {
            message(io_data, 121, quota, pool->rpc_url, isjson);
          }
        }
        else
        {
          message(io_data, 26, id, nullptr, isjson);
        }
      }
      else
      {
        message(io_data, 86, 0, param, isjson);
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
