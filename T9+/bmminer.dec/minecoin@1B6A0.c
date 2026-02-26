void __fastcall minecoin(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v5; // r4
  char *v7; // r1
  _BOOL4 v8; // r6
  api_data *v9; // r7
  const char *v10; // r2
  int v11; // r3
  const char *v12; // r2
  int v13; // r3
  api_data *v14; // r0
  api_data *v15; // r7
  const char *v16; // r2
  int v17; // r3
  api_data *v18; // r0
  api_data *v19; // r0

  v5 = isjson;
  message(io_data, 78, 0, nullptr, isjson);
  v7 = "COIN,";
  if ( v5 )
  {
    v7 = ",\"COIN\":[";
  }

  v8 = io_add(io_data, v7);
  v9 = api_add_const(nullptr, "Hash Method", "sha256", 0);
  if ( pthread_mutex_lock(&ch_lock.mutex) )
  {
    mutex_lock_1((pthread_mutex_t *)&_func___10950, (const char *)3708, v10, v11);
  }

  rd_lock(&ch_lock.rwlock, (const char *)&_func___10950, (const char *)3708, v11);
  if ( pthread_mutex_unlock(&ch_lock.mutex) )
  {
    mutex_unlock_noyield_1((pthread_mutex_t *)&_func___10950, (const char *)3708, v12, v13);
  }

  v14 = api_add_timeval(v9, "Current Block Time", &block_timeval, 1);
  v15 = api_add_string(v14, "Current Block Hash", current_hash, 1);
  if ( pthread_rwlock_unlock(&ch_lock.rwlock) )
  {
    rw_unlock_0((pthread_rwlock_t *)&_func___10950, (const char *)3711, v16, v17);
  }

  selective_yield();
  v18 = api_add_bool(v15, "LP", &have_longpoll, 0);
  v19 = api_add_diff(v18, "Network Difficulty", &current_diff, 1);
  print_data(io_data, v19, v5, 0);
  if ( v8 && v5 )
  {
    io_data->close = 1;
  }
}
