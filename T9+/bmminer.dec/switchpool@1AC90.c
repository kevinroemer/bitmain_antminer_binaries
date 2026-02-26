void __fastcall switchpool(io_data *io_data, int c, char *param, bool isjson, char group)
{
  io_data *v6; // r6
  int v7; // r2
  int v8; // r1
  int v9; // r7
  const char *v10; // r2
  int v11; // r3
  const char *v12; // r2
  int v13; // r3
  const char *v14; // r2
  int v15; // r3
  pool *v16; // r4
  const char *v17; // r2
  int v18; // r3
  bool groupa; // [sp+18h] [bp+18h]

  v6 = io_data;
  if ( total_pools )
  {
    if ( param && *param )
    {
      v9 = strtol(param, nullptr, 10);
      if ( pthread_mutex_lock(&control_lock.mutex) )
      {
        mutex_lock_1((pthread_mutex_t *)(&_func___11145.__align + 5), (const char *)2915, v10, v11);
      }

      rd_lock(&control_lock.rwlock, &_func___11145.__size[20], (const char *)2915, v11);
      if ( pthread_mutex_unlock(&control_lock.mutex) )
      {
        mutex_unlock_noyield_1((pthread_mutex_t *)(&_func___11145.__align + 5), (const char *)2915, v12, v13);
      }

      if ( v9 >= 0 && v9 < total_pools )
      {
        v16 = pools[v9];
        v16->enabled = pool_enable::POOL_ENABLED;
        if ( pthread_rwlock_unlock(&control_lock.rwlock) )
        {
          rw_unlock_0((pthread_rwlock_t *)(&_func___11145.__align + 5), (const char *)2925, v17, v18);
        }

        selective_yield();
        switch_pools(v16);
        groupa = isjson;
        io_data = v6;
        v7 = v9;
        v8 = 27;
      }
      else
      {
        if ( pthread_rwlock_unlock(&control_lock.rwlock) )
        {
          rw_unlock_0((pthread_rwlock_t *)(&_func___11145.__align + 5), (const char *)2918, v14, v15);
        }

        selective_yield();
        groupa = isjson;
        io_data = v6;
        v7 = v9;
        v8 = 26;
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
