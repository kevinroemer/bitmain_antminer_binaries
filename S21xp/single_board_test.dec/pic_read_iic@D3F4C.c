int32_t __fastcall pic_read_iic(uint8_t which_chain, uint8_t slave, uint8_t reg, uint8_t *data, int32_t max_size)
{
  int v5; // r8
  int v7; // r7
  int v8; // r9
  int v9; // r4
  int v10; // r5
  int32_t v11; // r5
  int32_t pic_fd; // r8
  const char *v13; // r2
  int v15; // r5
  __int16 v16; // r1
  int v17; // r3
  unsigned int v18; // r2
  _BYTE v19[8]; // [sp+10h] [bp-820h] BYREF
  _DWORD src[5]; // [sp+18h] [bp-818h] BYREF
  __int16 v21; // [sp+2Ch] [bp-804h]
  char tmp42[2048]; // [sp+30h] [bp-800h] BYREF

  v5 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "pic_read_iic", which_chain);
    applog(0, tmp42, 0);
    return -2147483135;
  }
  else
  {
    v7 = slave;
    v8 = reg;
    if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
    {
      v15 = open_pic(which_chain);
      if ( v15 < 0 )
      {
        snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "pic_read_iic", v5);
        applog(0, tmp42, 0);
        return v15;
      }
    }

    v9 = 0;
    v10 = pic_write_iic(g_bitmain_pic_state[v5].pic_fd, v7, v8, nullptr, 0);
    if ( v10 >= 0 )
    {
      v11 = max_size;
      if ( max_size >= 16 )
      {
        v11 = 16;
      }

      usleep(10000u);
      pic_fd = g_bitmain_pic_state[v5].pic_fd;
      pthread_mutex_lock(&pic_mutex);
      v19[0] = 85;
      v19[7] = v11 + 66 + v7;
      v19[6] = (unsigned __int16)(v11 + 66 + v7) >> 8;
      v19[1] = -86;
      v19[3] = 60;
      v19[4] = v7;
      v19[5] = v11;
      v19[2] = 6;
      memset(src, 0, sizeof(src));
      v21 = 0;
      if ( iic_write(pic_fd, v19, 8u) == 8 )
      {
        usleep(10000u);
        if ( v11 + 5 == iic_read(pic_fd, src, v11 + 5) )
        {
          v16 = LOBYTE(src[0]);
          if ( v11 + 5 == LOBYTE(src[0]) && BYTE1(src[0]) == 60 && BYTE2(src[0]) == 1 )
          {
            v17 = v11 + 3;
            LOWORD(v18) = 0;
            if ( v11 + 3 > 0 )
            {
              while ( 1 )
              {
                v9 = (unsigned __int16)(v9 + 1);
                v18 = (unsigned __int16)(v18 + v16);
                if ( v9 >= v17 )
                {
                  break;
                }

                v16 = *((unsigned __int8 *)src + v9);
              }

              v9 = v18 >> 8;
            }

            if ( *((unsigned __int8 *)src + v17) == v9 && *((unsigned __int8 *)&src[1] + v11) == (unsigned __int8)v18 )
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

          goto LABEL_x4028;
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

LABEL_x4028:
      pthread_mutex_unlock(&pic_mutex);
      return v11;
    }

    snprintf(tmp42, 2048u, "%s: select slave: 0x%02x, reg/command: 0x%02x is failed", "pic_read_iic", v7, v8);
    applog(0, tmp42, 0);
    return v10;
  }
}
