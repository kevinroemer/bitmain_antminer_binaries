void __fastcall i2c_uninit(int32_t ctx)
{
  clib_iterator *v1; // r4
  int32_t ctxa; // [sp+4h] [bp-804h] BYREF
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  ctxa = ctx;
  if ( pthread_mutex_lock(&i2c_mutex) )
  {
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    if ( exists_c_map(i2c_ctx_map, &ctxa) == 1 )
    {
      remove_c_map(i2c_ctx_map, &ctxa);
    }
    else
    {
      snprintf(tmp42, 2048u, "ctx(%d) is not inited\n", ctxa);
      applog(1, tmp42, 0);
    }

    v1 = new_iterator_c_map(i2c_ctx_map);
    if ( ((int (*)(void))v1->get_next)() )
    {
      while ( v1->get_next(v1) )
      {
        ;
      }

      delete_iterator_c_map(v1);
      pthread_mutex_unlock(&i2c_mutex);
    }
    else
    {
      delete_iterator_c_map(v1);
      pthread_mutex_unlock(&i2c_mutex);
      i2c_index = 0;
      delete_c_map(i2c_ctx_map);
      i2c_ctx_map = nullptr;
    }
  }
}
