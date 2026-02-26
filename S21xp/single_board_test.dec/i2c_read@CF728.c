int32_t __fastcall i2c_read(int32_t ctx, void *data, uint32_t size)
{
  void *v5; // r0
  uint32_t v6; // r6
  char *v7; // r8
  uint8_t *v8; // r0
  int32_t ctxa[2]; // [sp+4h] [bp-80Ch] BYREF
  void *temp; // [sp+Ch] [bp-804h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  ctxa[0] = ctx;
  if ( pthread_mutex_lock(&i2c_mutex) )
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
      v5 = temp;
      v6 = (*(_DWORD *)temp << 26)
         | 0x2080000
         | (*((_DWORD *)temp + 1) >> 4 << 20)
         | (((*((_DWORD *)temp + 1) >> 1) & 7) << 16);
      if ( size )
      {
        v7 = (char *)data + size;
        while ( 1 )
        {
          if ( !wait4i2c_ready() )
          {
            free(temp);
            strcpy(tmp42, "iic not ready 4 read1\n");
            applog(0, tmp42, 0);
            pthread_mutex_unlock(&i2c_mutex);
            return -2;
          }

          fpga_write(12u, v6);
          usleep(50000u);
          v8 = (uint8_t *)data;
          data = (char *)data + 1;
          if ( !wait4i2c_data(v8) )
          {
            break;
          }

          if ( data == v7 )
          {
            v5 = temp;
            goto LABEL_xF7EE;
          }
        }

        free(temp);
        strcpy(tmp42, "iic not ready 4 read2\n");
        applog(0, tmp42, 0);
        pthread_mutex_unlock(&i2c_mutex);
        return -3;
      }
      else
      {
LABEL_xF7EE:
        free(v5);
        usleep(10000u);
        pthread_mutex_unlock(&i2c_mutex);
        return size;
      }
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
