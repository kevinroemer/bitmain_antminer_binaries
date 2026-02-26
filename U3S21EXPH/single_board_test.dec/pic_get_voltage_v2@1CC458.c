int32_t __fastcall pic_get_voltage_v2(uint8_t which_chain, int32_t *an, int32_t size, int32_t ana_channel)
{
  int v4; // r6
  int v9; // r9
  int v10; // r9
  int32_t v11; // r10
  const char *v12; // r2
  int v13; // r2
  int v14; // r3
  int32_t v15; // r5
  const char *v16; // r2
  int32_t pic_fd; // r5
  const char *v18; // r2
  __int16 v19; // r1
  unsigned int v20; // r2
  unsigned __int8 *i; // r3
  __int16 v22; // t1
  int32_t v23; // r5
  int v24; // r0
  int v25; // r3
  int v26; // r2
  int32_t v27; // r10
  const char *v28; // r2
  char data; // [sp+Ch] [bp-818h] BYREF
  char v30; // [sp+Dh] [bp-817h]
  char v31; // [sp+Eh] [bp-816h]
  int v32; // [sp+Fh] [bp-815h]
  unsigned __int8 read_back_data[8]; // [sp+14h] [bp-810h] BYREF
  int v34; // [sp+1Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v4 = which_chain;
  if ( which_chain > 15u )
  {
    sub_4B58C(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n");
    goto LABEL_xC49C;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v9 = open_pic(which_chain);
    if ( v9 < 0 )
    {
      sub_4B58C(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n");
      applog(0, tmp42, 0);
      return v9;
    }
  }

  if ( size == 3 )
  {
    sub_4B294(&pic_mutex);
    pic_fd = g_bitmain_pic_state[v4].pic_fd;
    v30 = -86;
    data = 85;
    v31 = 5;
    v32 = -1845474239;
    memset(read_back_data, 0, sizeof(read_back_data));
    v34 = 0;
    if ( iic_write(pic_fd, &data, 7u) == 7 )
    {
      usleep(10000u);
      if ( iic_read(pic_fd, read_back_data, 12u) == 12 )
      {
        usleep(10000u);
        v19 = read_back_data[0];
        if ( read_back_data[0] == 12 && read_back_data[1] == 65 )
        {
          LOWORD(v20) = 0;
          for ( i = read_back_data; ; ++i )
          {
            v20 = (unsigned __int16)(v20 + v19);
            if ( (unsigned __int8 *)((char *)&v34 + 1) == i )
            {
              break;
            }

            v22 = i[1];
            v19 = v22;
          }

          if ( BYTE2(v34) == v20 >> 8 && HIBYTE(v34) == (unsigned __int8)v20 )
          {
            v23 = 12;
            v24 = (unsigned __int8)v34;
            v25 = BYTE1(v34);
            v26 = read_back_data[7] | (read_back_data[6] << 8);
            *an = read_back_data[5] | (read_back_data[4] << 8);
            an[1] = v26;
            an[2] = v25 | (v24 << 8);

LABEL_xC770:
            pthread_mutex_unlock(&pic_mutex);
            return v23;
          }

          sub_4B58C(tmp42, 2048u, "%s failed 2!\n");
          applog(0, tmp42, 0);
        }
        else
        {
          sub_4B58C(tmp42, 2048u, "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n");
          applog(0, tmp42, 0);
        }

LABEL_xC89C:
        v23 = -1;
        goto LABEL_xC770;
      }

      v18 = "%s read iic err\n";
    }
    else
    {
      v18 = "%s write iic err\n";
    }

    sub_4B58C(tmp42, 2048u, v18);
    applog(0, tmp42, 0);
    goto LABEL_xC89C;
  }

  if ( size == 1 )
  {
    sub_4B294(&pic_mutex);
    memset(read_back_data, 0, sizeof(read_back_data));
    switch ( ana_channel )
    {
      case 3:
        v10 = 4;
        break;

      case 6:
        v10 = 4;
        goto LABEL_xC5F0;

      case 2:
        v27 = g_bitmain_pic_state[v4].pic_fd;
        data = 85;
        v30 = -86;
        v31 = 5;
        v32 = 1241515073;
        if ( iic_write(v27, &data, 7u) != 7 )
        {
          v28 = "%s write iic err\n";

LABEL_xC990:
          sub_4B58C(tmp42, 2048u, v28);
          applog(0, tmp42, 0);
          goto LABEL_xC858;
        }

        usleep(10000u);
        if ( iic_read(v27, read_back_data, 8u) != 8 )
        {
          v28 = "%s read iic err\n";
          goto LABEL_xC990;
        }

        if ( read_back_data[0] != 8 || read_back_data[1] != 65 )
        {
          sub_4B58C(tmp42, 2048u, "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n");
          applog(0, tmp42, 0);

LABEL_xC858:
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
          sub_4B58C(tmp42, 2048u, "%s failed 2!\n");
          applog(0, tmp42, 0);
          goto LABEL_xC858;
        }

        v10 = 6;
        *an = (unsigned __int16)__rev16(*(unsigned __int16 *)&read_back_data[4]);
        break;

      default:
        goto LABEL_xC514;
    }

    v11 = g_bitmain_pic_state[v4].pic_fd;
    v32 = 1308624961;
    v30 = -86;
    v31 = 5;
    data = 85;
    if ( iic_write(v11, &data, 7u) != 7 )
    {
      v12 = "%s write iic err\n";

LABEL_xC868:
      sub_4B58C(tmp42, 2048u, v12);
      applog(0, tmp42, 0);
      goto LABEL_xC5F0;
    }

    usleep(10000u);
    if ( iic_read(v11, read_back_data, 8u) != 8 )
    {
      v12 = "%s read iic err\n";
      goto LABEL_xC868;
    }

    if ( read_back_data[0] != 8 || read_back_data[1] != 65 )
    {
      sub_4B58C(tmp42, 2048u, "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n");
      applog(0, tmp42, 0);
      goto LABEL_xC5F0;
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
      v12 = "%s failed 2!\n";
      goto LABEL_xC868;
    }

    v13 = read_back_data[v10];
    v14 = read_back_data[v10 + 1];
    v10 += 2;
    *an = v14 | (v13 << 8);

LABEL_xC5F0:
    v15 = g_bitmain_pic_state[v4].pic_fd;
    v30 = -86;
    v31 = 5;
    v32 = -2046803903;
    data = 85;
    if ( iic_write(v15, &data, 7u) == 7 )
    {
      usleep(10000u);
      if ( iic_read(v15, read_back_data, 8u) == 8 )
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
            sub_4B58C(tmp42, 2048u, "%s failed 2!\n");
            applog(0, tmp42, 0);
          }
        }
        else
        {
          sub_4B58C(tmp42, 2048u, "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n");
          applog(0, tmp42, 0);
        }

        goto LABEL_xC514;
      }

      v16 = "%s read iic err\n";
    }
    else
    {
      v16 = "%s write iic err\n";
    }

    sub_4B58C(tmp42, 2048u, v16);
    applog(0, tmp42, 0);

LABEL_xC514:
    pthread_mutex_unlock(&pic_mutex);
    return -2147483135;
  }

  sub_4B58C(tmp42, 2048u, "%s failed: parameters error!\n");

LABEL_xC49C:
  applog(0, tmp42, 0);
  return -2147483135;
}
