int32_t __fastcall i2c_write_reg(
        int32_t ctx,
        uint8_t *reg,
        uint32_t bytes,
        void *data,
        uint32_t size,
        bool reg_addr_valid)
{
  int v8; // r5
  _DWORD *v9; // r10
  char *v10; // r6
  int v11; // t1
  uint32_t v12; // r4
  void *v14; // r0
  int32_t ctxa; // [sp+4h] [bp-80Ch] BYREF
  uint8_t no_use; // [sp+Bh] [bp-805h] BYREF
  void *temp; // [sp+Ch] [bp-804h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  ctxa = ctx;
  if ( bytes == 1 )
  {
    v8 = pthread_mutex_lock(&i2c_mutex);
    if ( v8 )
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
        v9 = temp;
        if ( size )
        {
          v10 = (char *)data - 1;
          do
          {
            v11 = (unsigned __int8)*++v10;
            v12 = (*v9 << 26) | (v9[1] >> 4 << 20) | (((v9[1] >> 1) & 7) << 16) | v11;
            if ( reg_addr_valid )
            {
              v12 |= 0x1000000 | ((v8 + *reg) << 8);
            }

            ++v8;
            if ( !wait4i2c_ready() )
            {
              strcpy(tmp42, "iic not ready 4 write\n");
              applog(0, tmp42, 0);
              free(temp);
              pthread_mutex_unlock(&i2c_mutex);
              return -2;
            }

            fpga_write(12u, v12);
            usleep(10000u);
            if ( !wait4i2c_data(&no_use) )
            {
              strcpy(tmp42, "iic write reg failed\n");
              applog(0, tmp42, 0);
              free(temp);
              pthread_mutex_unlock(&i2c_mutex);
              return -3;
            }
          }
          while ( v8 != size );

          v14 = temp;
        }
        else
        {
          v14 = temp;
        }

        free(v14);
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
  else
  {
    strcpy(tmp42, "more than one byte reg address is not supported\n");
    applog(0, tmp42, 0);
    return -3;
  }
}
