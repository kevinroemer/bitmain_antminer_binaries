int32_t __fastcall i2c_write(int32_t ctx, void *data, uint32_t size)
{
  _DWORD *v5; // r8
  char *v6; // r5
  int v7; // t1
  uint32_t v8; // r7
  void *v10; // r0
  int32_t ctxa; // [sp+4h] [bp-810h] BYREF
  uint8_t no_use; // [sp+Bh] [bp-809h] BYREF
  void *temp; // [sp+Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  ctxa = ctx;
  if ( pthread_mutex_lock(&i2c_mutex) )
  {
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
    return -1;
  }
  else
  {
    temp = nullptr;
    if ( find_c_map(i2c_ctx_map, &ctxa, &temp) == 1 )
    {
      v5 = temp;
      if ( size )
      {
        v6 = (char *)data + size;
        do
        {
          v7 = *(unsigned __int8 *)data;
          data = (char *)data + 1;
          v8 = (*v5 << 26) | (v5[1] >> 4 << 20) | (((v5[1] >> 1) & 7) << 16) | v7;
          if ( !wait4i2c_ready() )
          {
            free(temp);
            strcpy(tmp42, "iic not ready 4 write\n");
            applog(0, tmp42, 0);
            pthread_mutex_unlock(&i2c_mutex);
            return -2;
          }

          fpga_write(12u, v8);
          usleep(10000u);
          if ( !wait4i2c_data(&no_use) )
          {
            strcpy(tmp42, "iic write failed\n");
            applog(0, tmp42, 0);
            free(temp);
            pthread_mutex_unlock(&i2c_mutex);
            return -3;
          }
        }
        while ( data != v6 );

        v10 = temp;
      }
      else
      {
        v10 = temp;
      }

      free(v10);
      usleep(10000u);
      pthread_mutex_unlock(&i2c_mutex);
      return size;
    }
    else
    {
      snprintf(tmp42, 2048u, "ctx %d not inited\n", ctxa);
      applog(0, tmp42, 0);
      pthread_mutex_unlock(&i2c_mutex);
      return -2;
    }
  }
}
