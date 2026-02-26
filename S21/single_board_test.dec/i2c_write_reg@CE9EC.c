int32_t __fastcall i2c_write_reg(
        int32_t ctx,
        uint8_t *reg,
        uint32_t bytes,
        void *data,
        uint32_t size,
        bool reg_addr_valid)
{
  _DWORD *v8; // r11
  unsigned __int8 *v9; // r10
  int v10; // r2
  int v11; // t1
  uint32_t v12; // r4
  void *v14; // r0
  int32_t ctxa; // [sp+4h] [bp-810h] BYREF
  uint8_t no_use; // [sp+Bh] [bp-809h] BYREF
  void *temp; // [sp+Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  ctxa = ctx;
  if ( bytes == 1 )
  {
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
        v8 = temp;
        if ( size )
        {
          v9 = (unsigned __int8 *)data;
          do
          {
            v10 = v9 - (_BYTE *)data;
            v11 = *v9++;
            v12 = (v8[1] >> 4 << 20) | (*v8 << 26) | (((v8[1] >> 1) & 7) << 16) | v11;
            if ( reg_addr_valid )
            {
              v12 |= ((v10 + *reg) << 8) | 0x1000000;
            }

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
          while ( (char *)data + size != (char *)v9 );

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
