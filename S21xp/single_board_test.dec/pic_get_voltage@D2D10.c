// local variable allocation has failed, the output may be wrong!
int32_t __fastcall pic_get_voltage(uint8_t which_chain, int32_t *an, int32_t size)
{
  int v3; // r7
  int v7; // r9
  int32_t v8; // r5
  const char *v9; // r2
  __int16 v10; // r2
  int32_t v11; // r4
  int32_t pic_fd; // r7
  __int16 v13; // r1
  unsigned int v14; // r3
  __int16 *i; // r2
  __int16 v16; // t1
  int v17; // r3
  int v18; // r0
  int v19; // r2
  const char *v20; // r3
  char data; // [sp+14h] [bp-818h] BYREF
  char v22; // [sp+15h] [bp-817h]
  char v23; // [sp+16h] [bp-816h]
  char v24; // [sp+17h] [bp-815h]
  __int16 v25; // [sp+18h] [bp-814h]
  __int64 read_back_data; // [sp+1Ch] [bp-810h] OVERLAPPED BYREF
  __int16 v27; // [sp+24h] [bp-808h] BYREF
  unsigned __int8 v28; // [sp+26h] [bp-806h]
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  v3 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "pic_get_voltage", which_chain);
    goto LABEL_x2D56;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v7 = open_pic(which_chain);
    if ( v7 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "pic_get_voltage", v3);
      applog(0, tmp42, 0);
      return v7;
    }
  }

  if ( size == 3 )
  {
    pthread_mutex_lock(&pic_mutex);
    pic_fd = g_bitmain_pic_state[v3].pic_fd;
    v23 = 4;
    data = 85;
    v22 = -86;
    v24 = 55;
    v25 = 15104;
    v28 = 0;
    read_back_data = 0;
    v27 = 0;
    if ( iic_write(pic_fd, &data, 6u) == 6 )
    {
      usleep(10000u);
      if ( iic_read(pic_fd, &read_back_data, 11u) == 11 )
      {
        v13 = (unsigned __int8)read_back_data;
        if ( (unsigned __int8)read_back_data != 11 || BYTE1(read_back_data) != 55 )
        {
          snprintf(
            tmp42,
            2048u,
            "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
            "_read_an_voltage",
            (unsigned __int8)read_back_data,
            BYTE1(read_back_data));
          applog(0, tmp42, 0);
          goto LABEL_x2F6E;
        }

        LOWORD(v14) = 0;
        for ( i = (__int16 *)&read_back_data; ; i = (__int16 *)((char *)i + 1) )
        {
          v14 = (unsigned __int16)(v14 + v13);
          if ( i == &v27 )
          {
            break;
          }

          v16 = *((unsigned __int8 *)i + 1);
          v13 = v16;
        }

        if ( HIBYTE(v27) == v14 >> 8 && v28 == (unsigned __int8)v14 )
        {
          v11 = 11;
          v17 = (unsigned __int8)v27;
          v18 = HIBYTE(read_back_data);
          v19 = BYTE6(read_back_data) | (BYTE5(read_back_data) << 8);
          *an = BYTE4(read_back_data) | (BYTE3(read_back_data) << 8);
          an[1] = v19;
          an[2] = v17 | (v18 << 8);
          goto LABEL_x2E5E;
        }

        snprintf(tmp42, 2048u, "%s failed 2!\n", "_read_an_voltage");

LABEL_x2FA8:
        applog(0, tmp42, 0);
        goto LABEL_x2F6E;
      }

      v9 = "%s read iic err\n";
    }
    else
    {
      v9 = "%s write iic err\n";
    }

    v20 = "_read_an_voltage";
    goto LABEL_x2F80;
  }

  if ( size == 1 )
  {
    pthread_mutex_lock(&pic_mutex);
    v8 = g_bitmain_pic_state[v3].pic_fd;
    data = 85;
    v22 = -86;
    v23 = 4;
    v24 = 58;
    v25 = 15872;
    WORD2(read_back_data) = 0;
    BYTE6(read_back_data) = 0;
    LODWORD(read_back_data) = 0;
    if ( iic_write(v8, &data, 6u) != 6 )
    {
      v9 = "%s write iic err\n";

LABEL_x2F7E:
      v20 = "_read_an6_voltage";

LABEL_x2F80:
      snprintf(tmp42, 2048u, v9, v20);
      applog(0, tmp42, 0);
      goto LABEL_x2F6E;
    }

    usleep(10000u);
    if ( iic_read(v8, &read_back_data, 7u) != 7 )
    {
      v9 = "%s read iic err\n";
      goto LABEL_x2F7E;
    }

    if ( (unsigned __int8)read_back_data != 7 || BYTE1(read_back_data) != 58 || BYTE2(read_back_data) != 1 )
    {
      snprintf(
        tmp42,
        2048u,
        "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x, read_back_data[2] = 0x%02x\n\n",
        "_read_an6_voltage",
        (unsigned __int8)read_back_data,
        BYTE1(read_back_data),
        BYTE2(read_back_data));
      applog(0, tmp42, 0);

LABEL_x2F6E:
      v11 = -1;
      goto LABEL_x2E5E;
    }

    v10 = BYTE3(read_back_data) + BYTE4(read_back_data) + 66;
    if ( HIBYTE(v10) == BYTE5(read_back_data) && BYTE6(read_back_data) == (unsigned __int8)v10 )
    {
      v11 = (unsigned __int8)read_back_data;
      *an = BYTE4(read_back_data) | (BYTE3(read_back_data) << 8);

LABEL_x2E5E:
      pthread_mutex_unlock(&pic_mutex);
      return v11;
    }

    snprintf(tmp42, 2048u, "%s failed 2!\n", "_read_an6_voltage");
    goto LABEL_x2FA8;
  }

  snprintf(tmp42, 2048u, "%s failed: parameters error!\n", "pic_get_voltage");

LABEL_x2D56:
  applog(0, tmp42, 0);
  return -2147483135;
}
