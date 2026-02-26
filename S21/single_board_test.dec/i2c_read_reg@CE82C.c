int32_t __fastcall i2c_read_reg(
        int32_t ctx,
        uint8_t *reg,
        uint32_t bytes,
        void *data,
        uint32_t size,
        bool reg_addr_valid)
{
  uint32_t v8; // r5
  _DWORD *v9; // r11
  uint8_t *v10; // r0
  unsigned int v11; // r0
  int v12; // r4
  int v13; // r1
  unsigned int v14; // r0
  int v15; // r4
  uint32_t v16; // r4
  void *v18; // r0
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
      if ( find_c_map(i2c_ctx_map, ctxa, &temp) == 1 )
      {
        v9 = temp;
        if ( size )
        {
          do
          {
            v11 = v9[1];
            v12 = *v9 << 26;
            v13 = (v11 >> 1) & 7;
            v14 = v11 >> 4;
            if ( bytes == 2 )
            {
              v15 = v12 | 0x2000000;
            }
            else
            {
              v15 = v12 | 0x2080000;
            }

            v16 = v15 | (v14 << 20) | (v13 << 16);
            if ( reg_addr_valid )
            {
              v16 |= ((*reg + v8) << 8) | 0x1000000;
            }

            if ( !wait4i2c_ready() )
            {
              strcpy(tmp42, "iic not ready 4 read1\n");
              applog(0, tmp42, 0);
              free(temp);
              pthread_mutex_unlock(&i2c_mutex);
              return -2;
            }

            fpga_write(12u, v16);
            usleep(10000u);
            v10 = (uint8_t *)data + v8;
            v8 += bytes + 1;
            if ( !wait4i2c_data(v10) )
            {
              free(temp);
              pthread_mutex_unlock(&i2c_mutex);
              return -3;
            }
          }
          while ( size > v8 );

          v18 = temp;
        }
        else
        {
          v18 = temp;
        }

        free(v18);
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
