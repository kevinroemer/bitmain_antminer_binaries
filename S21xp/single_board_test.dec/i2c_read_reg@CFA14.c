int32_t __fastcall i2c_read_reg(
        int32_t ctx,
        uint8_t *reg,
        uint32_t bytes,
        void *data,
        uint32_t size,
        bool reg_addr_valid)
{
  uint32_t v9; // r5
  _DWORD *v10; // r11
  uint8_t *v11; // r0
  unsigned int v12; // r2
  int v13; // r3
  int v14; // r4
  unsigned int v15; // r2
  int v16; // r3
  uint32_t v17; // r4
  void *v19; // r0
  int32_t ctxa[2]; // [sp+4h] [bp-810h] BYREF
  void *temp; // [sp+Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  ctxa[0] = ctx;
  if ( bytes - 1 > 1 )
  {
    strcpy(tmp42, "more than two byte reg data len is not supported\n");
    applog(0, tmp42, 0);
    return -3;
  }
  else
  {
    v9 = pthread_mutex_lock(&i2c_mutex);
    if ( v9 )
    {
      strcpy(tmp42, "failed to i2c lock\n");
      applog(0, tmp42, 0);
      return -1;
    }
    else
    {
      temp = nullptr;
      if ( find_c_map(i2c_ctx_map, ctxa, &temp) == 1 )
      {
        v10 = temp;
        if ( size )
        {
          do
          {
            v12 = v10[1];
            v13 = *v10 << 26;
            v14 = (v12 >> 1) & 7;
            v15 = v12 >> 4;
            if ( bytes == 2 )
            {
              v16 = v13 | 0x2000000;
            }
            else
            {
              v16 = v13 | 0x2080000;
            }

            v17 = v16 | (v15 << 20) | (v14 << 16);
            if ( reg_addr_valid )
            {
              v17 |= ((*reg + v9) << 8) | 0x1000000;
            }

            if ( !wait4i2c_ready() )
            {
              strcpy(tmp42, "iic not ready 4 read1\n");
              applog(0, tmp42, 0);
              free(temp);
              pthread_mutex_unlock(&i2c_mutex);
              return -2;
            }

            fpga_write(12u, v17);
            usleep(10000u);
            v11 = (uint8_t *)data + v9;
            v9 += bytes;
            if ( !wait4i2c_data(v11) )
            {
              free(temp);
              pthread_mutex_unlock(&i2c_mutex);
              return -3;
            }
          }
          while ( size > v9 );

          v19 = temp;
        }
        else
        {
          v19 = temp;
        }

        free(v19);
        usleep(10000u);
        pthread_mutex_unlock(&i2c_mutex);
        return size;
      }
      else
      {
        snprintf(tmp42, 2048u, "ctx %d not inited\n", ctxa[0]);
        applog(0, tmp42, 0);
        pthread_mutex_unlock(&i2c_mutex);
        return -2;
      }
    }
  }
}
