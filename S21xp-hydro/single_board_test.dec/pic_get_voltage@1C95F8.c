// local variable allocation has failed, the output may be wrong!
int32_t __fastcall pic_get_voltage(uint8_t which_chain, int32_t *an, int32_t size)
{
  int v3; // r7
  int32_t v6; // r6
  const char *v7; // r2
  __int16 v8; // r2
  int32_t v9; // r4
  int v11; // r9
  int32_t pic_fd; // r6
  __int16 v13; // r1
  unsigned int v14; // r3
  _BYTE *i; // r2
  __int16 v16; // t1
  int v17; // r0
  int v18; // r3
  int v19; // r2
  const char *v20; // r3
  char data; // [sp+14h] [bp-818h] BYREF
  char v22; // [sp+15h] [bp-817h]
  char v23; // [sp+16h] [bp-816h]
  char v24; // [sp+17h] [bp-815h]
  __int16 v25; // [sp+18h] [bp-814h]
  _BYTE read_back_data[11]; // [sp+1Ch] [bp-810h] OVERLAPPED BYREF
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  v3 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "pic_get_voltage", which_chain);
    goto LABEL_x9874;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v11 = open_pic(which_chain);
    if ( v11 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "pic_get_voltage", v3);
      applog(0, tmp42, 0);
      return v11;
    }
  }

  if ( size == 3 )
  {
    pthread_mutex_lock(&pic_mutex);
    pic_fd = g_bitmain_pic_state[v3].pic_fd;
    data = 85;
    v22 = -86;
    v23 = 4;
    v24 = 55;
    v25 = 15104;
    memset(read_back_data, 0, sizeof(read_back_data));
    if ( iic_write(pic_fd, &data, 6u) == 6 )
    {
      usleep(10000u);
      if ( iic_read(pic_fd, read_back_data, 11u) == 11 )
      {
        v13 = read_back_data[0];
        if ( read_back_data[0] != 11 || read_back_data[1] != 55 )
        {
          snprintf(
            tmp42,
            2048u,
            "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
            "_read_an_voltage",
            read_back_data[0],
            read_back_data[1]);
          applog(0, tmp42, 0);
          goto LABEL_x9742;
        }

        LOWORD(v14) = 0;
        for ( i = read_back_data; ; ++i )
        {
          v14 = (unsigned __int16)(v14 + v13);
          if ( &read_back_data[8] == i )
          {
            break;
          }

          v16 = (unsigned __int8)i[1];
          v13 = v16;
        }

        if ( read_back_data[9] == v14 >> 8 && read_back_data[10] == (unsigned __int8)v14 )
        {
          v9 = 11;
          v17 = read_back_data[7];
          v18 = read_back_data[8];
          v19 = read_back_data[6] | (read_back_data[5] << 8);
          *an = read_back_data[4] | (read_back_data[3] << 8);
          an[1] = v19;
          an[2] = v18 | (v17 << 8);
          goto LABEL_x96E0;
        }

        snprintf(tmp42, 2048u, "%s failed 2!\n", "_read_an_voltage");
        goto LABEL_x9738;
      }

      v7 = "%s read iic err\n";
    }
    else
    {
      v7 = "%s write iic err\n";
    }

    v20 = "_read_an_voltage";
    goto LABEL_x984C;
  }

  if ( size != 1 )
  {
    snprintf(tmp42, 2048u, "%s failed: parameters error!\n", "pic_get_voltage");

LABEL_x9874:
    applog(0, tmp42, 0);
    return -2147483135;
  }

  pthread_mutex_lock(&pic_mutex);
  v6 = g_bitmain_pic_state[v3].pic_fd;
  data = 85;
  v22 = -86;
  v23 = 4;
  v24 = 58;
  v25 = 15872;
  *(_DWORD *)read_back_data = 0;
  *(_DWORD *)&read_back_data[3] = 0;
  if ( iic_write(v6, &data, 6u) != 6 )
  {
    v7 = "%s write iic err\n";

LABEL_x984A:
    v20 = "_read_an6_voltage";

LABEL_x984C:
    snprintf(tmp42, 2048u, v7, v20);
    applog(0, tmp42, 0);
    goto LABEL_x9742;
  }

  usleep(10000u);
  if ( iic_read(v6, read_back_data, 7u) != 7 )
  {
    v7 = "%s read iic err\n";
    goto LABEL_x984A;
  }

  if ( read_back_data[0] != 7 || read_back_data[1] != 58 || read_back_data[2] != 1 )
  {
    snprintf(
      tmp42,
      2048u,
      "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x, read_back_data[2] = 0x%02x\n\n",
      "_read_an6_voltage",
      read_back_data[0],
      read_back_data[1],
      read_back_data[2]);
    applog(0, tmp42, 0);
    goto LABEL_x9742;
  }

  v8 = read_back_data[3] + read_back_data[4] + 66;
  if ( HIBYTE(v8) != read_back_data[5] || read_back_data[6] != (unsigned __int8)v8 )
  {
    snprintf(tmp42, 2048u, "%s failed 2!\n", "_read_an6_voltage");

LABEL_x9738:
    applog(0, tmp42, 0);

LABEL_x9742:
    v9 = -1;
    goto LABEL_x96E0;
  }

  v9 = read_back_data[0];
  *an = read_back_data[4] | (read_back_data[3] << 8);

LABEL_x96E0:
  pthread_mutex_unlock(&pic_mutex);
  return v9;
}
