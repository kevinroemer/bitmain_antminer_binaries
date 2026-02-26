void __cdecl addpool(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *pass; // [sp+1Ch] [bp+14h] BYREF
  char *user; // [sp+20h] [bp+18h] BYREF
  char *url; // [sp+24h] [bp+1Ch] BYREF
  pool *pool; // [sp+28h] [bp+20h]
  char *ptr; // [sp+2Ch] [bp+24h]

  if ( param && *param )
  {
    if ( !pooldetails(param, &url, &user, &pass) )
    {
      ptr = escape_string(param, isjson);
      message(io_data, 53, 0, ptr, isjson);
      if ( ptr != param )
      {
        free(ptr);
      }

      ptr = nullptr;
    }
    else
    {
      pool = add_pool();
      detect_stratum(pool, url);
      add_pool_details(pool, 1, url, user, pass);
      ptr = escape_string(url, isjson);
      message(io_data, 55, pool->pool_no, ptr, isjson);
      if ( ptr != url )
      {
        free(ptr);
      }
    }
  }
  else
  {
    message(io_data, 52, 0, nullptr, isjson);
  }
}
