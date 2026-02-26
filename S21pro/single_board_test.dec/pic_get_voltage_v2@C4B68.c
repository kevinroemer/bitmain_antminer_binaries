int32_t __fastcall pic_get_voltage_v2(uint8_t which_chain, int32_t *an, int32_t size, int32_t ana_channel)
{
  int v4; // r6
  int v9; // r9
  int v10; // r9
  int32_t v11; // r10
  int v12; // r2
  int v13; // r3
  int32_t v14; // r5
  int32_t pic_fd; // r5
  __int16 v16; // r1
  unsigned int v17; // r2
  unsigned __int8 *i; // r3
  __int16 v19; // t1
  int32_t v20; // r5
  int v21; // r0
  int v22; // r3
  int v23; // r2
  int32_t v24; // r10
  char data; // [sp+Ch] [bp-818h] BYREF
  char v26; // [sp+Dh] [bp-817h]
  char v27; // [sp+Eh] [bp-816h]
  int v28; // [sp+Fh] [bp-815h]
  unsigned __int8 read_back_data[8]; // [sp+14h] [bp-810h] BYREF
  int v30; // [sp+1Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v4 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "pic_get_voltage_v2", which_chain);
    goto LABEL_x4BAC;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v9 = open_pic(which_chain);
    if ( v9 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "pic_get_voltage_v2", v4);
      applog(0, tmp42, 0);
      return v9;
    }
  }

  if ( size == 3 )
  {
    pthread_mutex_lock(&pic_mutex);
    pic_fd = g_bitmain_pic_state[v4].pic_fd;
    v26 = -86;
    data = 85;
    v27 = 5;
    v28 = -1845474239;
    memset(read_back_data, 0, sizeof(read_back_data));
    v30 = 0;
    if ( iic_write(pic_fd, &data, 7u) == 7 )
    {
      usleep(10000u);
      if ( iic_read(pic_fd, read_back_data, 12u) == 12 )
      {
        usleep(10000u);
        v16 = read_back_data[0];
        if ( read_back_data[0] == 12 && read_back_data[1] == 65 )
        {
          LOWORD(v17) = 0;
          for ( i = read_back_data; ; ++i )
          {
            v17 = (unsigned __int16)(v17 + v16);
            if ( (unsigned __int8 *)((char *)&v30 + 1) == i )
            {
              break;
            }

            v19 = i[1];
            v16 = v19;
          }

          if ( BYTE2(v30) == v17 >> 8 && HIBYTE(v30) == (unsigned __int8)v17 )
          {
            v20 = 12;
            v21 = (unsigned __int8)v30;
            v22 = BYTE1(v30);
            v23 = read_back_data[7] | (read_back_data[6] << 8);
            *an = read_back_data[5] | (read_back_data[4] << 8);
            an[1] = v23;
            an[2] = v22 | (v21 << 8);

LABEL_x4E80:
            pthread_mutex_unlock(&pic_mutex);
            return v20;
          }

          snprintf(tmp42, 2048u, "%s failed 2!\n", "_read_an_voltage_v2");
          applog(0, tmp42, 0);
        }
        else
        {
          snprintf(
            tmp42,
            2048u,
            "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
            "_read_an_voltage_v2",
            read_back_data[0],
            read_back_data[1]);
          applog(0, tmp42, 0);
        }

LABEL_x4FAC:
        v20 = -1;
        goto LABEL_x4E80;
      }

      snprintf(tmp42, 2048u, "%s read iic err\n", "_read_an_voltage_v2");
    }
    else
    {
      snprintf(tmp42, 2048u, "%s write iic err\n", "_read_an_voltage_v2");
    }

    applog(0, tmp42, 0);
    goto LABEL_x4FAC;
  }

  if ( size == 1 )
  {
    pthread_mutex_lock(&pic_mutex);
    memset(read_back_data, 0, sizeof(read_back_data));
    switch ( ana_channel )
    {
      case 3:
        v10 = 4;
        break;

      case 6:
        v10 = 4;
        goto LABEL_x4D00;

      case 2:
        v24 = g_bitmain_pic_state[v4].pic_fd;
        data = 85;
        v26 = -86;
        v27 = 5;
        v28 = 1241515073;
        if ( iic_write(v24, &data, 7u) != 7 )
        {
          snprintf(tmp42, 2048u, "%s write iic err\n", "_read_an2_voltage_v2");

LABEL_x50AA:
          applog(0, tmp42, 0);
          goto LABEL_x4F68;
        }

        usleep(10000u);
        if ( iic_read(v24, read_back_data, 8u) != 8 )
        {
          snprintf(tmp42, 2048u, "%s read iic err\n", "_read_an2_voltage_v2");
          goto LABEL_x50AA;
        }

        if ( read_back_data[0] != 8 || read_back_data[1] != 65 )
        {
          snprintf(
            tmp42,
            2048u,
            "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
            "_read_an2_voltage_v2",
            read_back_data[0],
            read_back_data[1]);
          applog(0, tmp42, 0);

LABEL_x4F68:
          v10 = 4;
          break;
        }

        if ( read_back_data[6] != (unsigned __int16)(read_back_data[5]
                                                   + read_back_data[4]
                                                   + read_back_data[3]
                                                   + read_back_data[2]
                                                   + 73) >> 8
          || read_back_data[7] != (unsigned __int8)(read_back_data[5]
                                                  + read_back_data[4]
                                                  + read_back_data[3]
                                                  + read_back_data[2]
                                                  + 73) )
        {
          snprintf(tmp42, 2048u, "%s failed 2!\n", "_read_an2_voltage_v2");
          applog(0, tmp42, 0);
          goto LABEL_x4F68;
        }

        v10 = 6;
        *an = (unsigned __int16)__rev16(*(unsigned __int16 *)&read_back_data[4]);
        break;

      default:
        goto LABEL_x4C24;
    }

    v11 = g_bitmain_pic_state[v4].pic_fd;
    v28 = 1308624961;
    v26 = -86;
    v27 = 5;
    data = 85;
    if ( iic_write(v11, &data, 7u) != 7 )
    {
      snprintf(tmp42, 2048u, "%s write iic err\n", "_read_an3_voltage_v2");

LABEL_x4F82:
      applog(0, tmp42, 0);
      goto LABEL_x4D00;
    }

    usleep(10000u);
    if ( iic_read(v11, read_back_data, 8u) != 8 )
    {
      snprintf(tmp42, 2048u, "%s read iic err\n", "_read_an3_voltage_v2");
      goto LABEL_x4F82;
    }

    if ( read_back_data[0] != 8 || read_back_data[1] != 65 )
    {
      snprintf(
        tmp42,
        2048u,
        "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
        "_read_an3_voltage_v2",
        read_back_data[0],
        read_back_data[1]);
      applog(0, tmp42, 0);
      goto LABEL_x4D00;
    }

    if ( read_back_data[6] != (unsigned __int16)(read_back_data[5]
                                               + read_back_data[4]
                                               + read_back_data[3]
                                               + read_back_data[2]
                                               + 73) >> 8
      || read_back_data[7] != (unsigned __int8)(read_back_data[5]
                                              + read_back_data[4]
                                              + read_back_data[3]
                                              + read_back_data[2]
                                              + 73) )
    {
      snprintf(tmp42, 2048u, "%s failed 2!\n", "_read_an3_voltage_v2");
      goto LABEL_x4F82;
    }

    v12 = read_back_data[v10];
    v13 = read_back_data[v10 + 1];
    v10 += 2;
    *an = v13 | (v12 << 8);

LABEL_x4D00:
    v14 = g_bitmain_pic_state[v4].pic_fd;
    v26 = -86;
    v27 = 5;
    v28 = -2046803903;
    data = 85;
    if ( iic_write(v14, &data, 7u) == 7 )
    {
      usleep(10000u);
      if ( iic_read(v14, read_back_data, 8u) == 8 )
      {
        if ( read_back_data[0] == 8 && read_back_data[1] == 65 )
        {
          if ( read_back_data[6] == (unsigned __int16)(read_back_data[5]
                                                     + read_back_data[4]
                                                     + read_back_data[3]
                                                     + read_back_data[2]
                                                     + 73) >> 8
            && read_back_data[7] == (unsigned __int8)(read_back_data[5]
                                                    + read_back_data[4]
                                                    + read_back_data[3]
                                                    + read_back_data[2]
                                                    + 73) )
          {
            *an = read_back_data[v10 + 1] | (read_back_data[v10] << 8);
          }
          else
          {
            snprintf(tmp42, 2048u, "%s failed 2!\n", "_read_an6_voltage_v2");
            applog(0, tmp42, 0);
          }
        }
        else
        {
          snprintf(
            tmp42,
            2048u,
            "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
            "_read_an6_voltage_v2",
            read_back_data[0],
            read_back_data[1]);
          applog(0, tmp42, 0);
        }

        goto LABEL_x4C24;
      }

      snprintf(tmp42, 2048u, "%s read iic err\n", "_read_an6_voltage_v2");
    }
    else
    {
      snprintf(tmp42, 2048u, "%s write iic err\n", "_read_an6_voltage_v2");
    }

    applog(0, tmp42, 0);

LABEL_x4C24:
    pthread_mutex_unlock(&pic_mutex);
    return -2147483135;
  }

  snprintf(tmp42, 2048u, "%s failed: parameters error!\n", "pic_get_voltage_v2");

LABEL_x4BAC:
  applog(0, tmp42, 0);
  return -2147483135;
}
