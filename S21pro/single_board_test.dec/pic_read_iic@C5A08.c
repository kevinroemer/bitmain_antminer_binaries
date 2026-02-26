int32_t __fastcall pic_read_iic(uint8_t which_chain, uint8_t slave, uint8_t reg, uint8_t *data, int32_t max_size)
{
  int v5; // r9
  int v7; // r8
  int v8; // r10
  int v9; // r4
  int v10; // r5
  int32_t v11; // r5
  int32_t pic_fd; // r6
  const char *v13; // r2
  __int16 v15; // r1
  int v16; // r3
  unsigned int v17; // r2
  _BYTE v18[8]; // [sp+10h] [bp-820h] BYREF
  _DWORD src[5]; // [sp+18h] [bp-818h] BYREF
  __int16 v20; // [sp+2Ch] [bp-804h]
  char tmp42[2048]; // [sp+30h] [bp-800h] BYREF

  v5 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "pic_read_iic", which_chain);
    applog(0, tmp42, 0);
    return -2147483135;
  }

  v7 = slave;
  v8 = reg;
  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v10 = open_pic(which_chain);
    if ( v10 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "pic_read_iic", v5);

LABEL_xB90:
      applog(0, tmp42, 0);
      return v10;
    }
  }

  v9 = 0;
  v10 = pic_write_iic(g_bitmain_pic_state[v5].pic_fd, v7, v8, nullptr, 0);
  if ( v10 < 0 )
  {
    snprintf(tmp42, 2048u, "%s: select slave: 0x%02x, reg/command: 0x%02x is failed", "pic_read_iic", v7, v8);
    goto LABEL_xB90;
  }

  v11 = max_size;
  if ( max_size >= 16 )
  {
    v11 = 16;
  }

  usleep(10000u);
  pic_fd = g_bitmain_pic_state[v5].pic_fd;
  pthread_mutex_lock(&pic_mutex);
  v18[0] = 85;
  v18[1] = -86;
  v18[7] = v11 + 66 + v7;
  v18[2] = 6;
  v18[6] = (unsigned __int16)(v11 + 66 + v7) >> 8;
  v18[4] = v7;
  v18[5] = v11;
  v18[3] = 60;
  memset(src, 0, sizeof(src));
  v20 = 0;
  if ( iic_write(pic_fd, v18, 8u) == 8 )
  {
    usleep(10000u);
    if ( v11 + 5 == iic_read(pic_fd, src, v11 + 5) )
    {
      v15 = LOBYTE(src[0]);
      if ( v11 + 5 == LOBYTE(src[0]) && BYTE1(src[0]) == 60 && BYTE2(src[0]) == 1 )
      {
        v16 = v11 + 3;
        LOWORD(v17) = 0;
        if ( v11 + 3 > 0 )
        {
          while ( 1 )
          {
            v9 = (unsigned __int16)(v9 + 1);
            v17 = (unsigned __int16)(v17 + v15);
            if ( v9 >= v16 )
            {
              break;
            }

            v15 = *((unsigned __int8 *)src + v9);
          }

          v9 = v17 >> 8;
        }

        if ( *((unsigned __int8 *)src + v16) == v9 && *((unsigned __int8 *)&src[1] + v11) == (unsigned __int8)v17 )
        {
          memcpy(data, (char *)src + 3, v11);
        }
        else
        {
          snprintf(tmp42, 2048u, "%s failed 2!\n", "_pic_read_iic");
          v11 = 0;
          applog(0, tmp42, 0);
        }
      }
      else
      {
        v11 = 0;
        snprintf(
          tmp42,
          2048u,
          "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x, read_back_data[2] = 0x%02x\n\n",
          "_pic_read_iic",
          LOBYTE(src[0]),
          BYTE1(src[0]),
          BYTE2(src[0]));
        applog(0, tmp42, 0);
      }

      goto LABEL_xAD8;
    }

    v13 = "%s read iic err\n";
  }
  else
  {
    v13 = "%s write iic err\n";
  }

  v11 = 0;
  snprintf(tmp42, 2048u, v13, "_pic_read_iic");
  applog(0, tmp42, 0);

LABEL_xAD8:
  pthread_mutex_unlock(&pic_mutex);
  return v11;
}
