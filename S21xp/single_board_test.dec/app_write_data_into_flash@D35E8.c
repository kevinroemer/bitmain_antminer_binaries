// local variable allocation has failed, the output may be wrong!
int32_t __fastcall app_write_data_into_flash(
        uint8_t which_chain,
        uint8_t flash_add_h,
        uint8_t flash_add_l,
        const uint8_t *data,
        int32_t size)
{
  int v5; // r10
  __int16 v7; // r7
  __int16 v8; // r9
  int v9; // r8
  int32_t pic_fd; // r11
  int v11; // r4
  __int16 v12; // r5
  char *v13; // r7
  unsigned int v14; // r3
  int v16; // r8
  __int16 v17; // [sp+Ch] [bp-828h] BYREF
  _BYTE v18[5]; // [sp+10h] [bp-824h] BYREF
  char v19; // [sp+15h] [bp-81Fh] BYREF
  __int16 v20; // [sp+16h] [bp-81Eh]
  int v21; // [sp+18h] [bp-81Ch]
  int v22; // [sp+1Ch] [bp-818h]
  int v23; // [sp+20h] [bp-814h]
  int v24; // [sp+24h] [bp-810h]
  int v25; // [sp+28h] [bp-80Ch]
  int v26; // [sp+2Ch] [bp-808h]
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  v5 = which_chain;
  if ( which_chain <= 15u )
  {
    v7 = flash_add_h;
    v8 = flash_add_l;
    if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
    {
      v16 = open_pic(which_chain);
      if ( v16 < 0 )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: auto exec open_pic, but chain %d open eeprom failed\n",
          "app_write_data_into_flash",
          v5);
        applog(0, tmp42, 0);
        return v16;
      }
    }

    v9 = size;
    pic_fd = g_bitmain_pic_state[v5].pic_fd;
    if ( size >= 16 )
    {
      v9 = 16;
    }

    v11 = 0;
    pthread_mutex_lock(&pic_mutex);
    v20 = 0;
    v18[2] = size + 6;
    v21 = 0;
    v22 = 0;
    v12 = (unsigned __int8)(size + 6) + v8 + 53 + v7;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v18[4] = v7;
    v19 = v8;
    v18[0] = 85;
    v18[1] = -86;
    v18[3] = 53;
    v17 = 0;
    if ( v9 > 0 )
    {
      v13 = &v19;
      do
      {
        v14 = *data;
        if ( (v11 & 1) == 0 && v14 > 63 )
        {
          snprintf(tmp42, 2048u, "%s: the data[%d] must less than 0x3f\n", "_app_write_data_into_flash_1704_v8", v11);
          applog(v11 & 1, tmp42, v11 & 1);
          LOWORD(v14) = *data;
        }

        ++v11;
        v12 += v14;
        *++v13 = v14;
        ++data;
      }
      while ( v11 != v9 );
    }

    v18[(unsigned __int16)(v9 + 6)] = HIBYTE(v12);
    v18[(unsigned __int16)(v9 + 7)] = v12;
    if ( iic_write(pic_fd, v18, (unsigned __int16)(v9 + 8)) == (unsigned __int16)(v9 + 8) )
    {
      usleep(300000u);
      if ( iic_read(pic_fd, &v17, 2u) == 2 )
      {
        if ( (unsigned __int8)v17 != 53 || HIBYTE(v17) != 1 )
        {
          v9 = 0;
          snprintf(
            tmp42,
            2048u,
            "%s failed 2! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
            "_app_write_data_into_flash_1704_v8",
            (unsigned __int8)v17,
            HIBYTE(v17));
          applog(0, tmp42, 0);
        }

        goto LABEL_x718;
      }

      snprintf(tmp42, 2048u, "%s read iic 2 err\n", "_app_write_data_into_flash_1704_v8");
    }
    else
    {
      snprintf(tmp42, 2048u, "%s write iic 2 err\n", "_app_write_data_into_flash_1704_v8");
    }

    v9 = 0;
    applog(0, tmp42, 0);

LABEL_x718:
    pthread_mutex_unlock(&pic_mutex);
    return v9;
  }

  snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "app_write_data_into_flash", which_chain);
  applog(0, tmp42, 0);
  return -2147483135;
}
