// local variable allocation has failed, the output may be wrong!
int32_t __fastcall app_write_data_into_flash(
        uint8_t which_chain,
        uint8_t flash_add_h,
        uint8_t flash_add_l,
        const uint8_t *data,
        int32_t size)
{
  int v5; // r10
  int v6; // r8
  __int16 v8; // r9
  __int16 v9; // r7
  int v10; // r4
  __int16 v11; // r5
  _BYTE *v12; // r7
  unsigned int v13; // r3
  int v15; // r4
  uint32_t ctx; // [sp+Ch] [bp-830h]
  __int16 v17; // [sp+14h] [bp-828h] BYREF
  _BYTE v18[32]; // [sp+18h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+38h] [bp-804h] BYREF

  v5 = which_chain;
  v6 = size;
  if ( which_chain <= 15u )
  {
    v8 = flash_add_h;
    v9 = flash_add_l;
    if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
    {
      v15 = open_pic(which_chain);
      if ( v15 < 0 )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: auto exec open_pic, but chain %d open eeprom failed\n",
          "app_write_data_into_flash",
          v5);
        applog(0, tmp42, 0);
        return v15;
      }
    }

    ctx = g_bitmain_pic_state[v5].pic_fd;
    pthread_mutex_lock(&pic_mutex);
    memset(v18, 0, sizeof(v18));
    v18[2] = size + 6;
    if ( size >= 16 )
    {
      v6 = 16;
    }

    v10 = 0;
    v11 = (unsigned __int8)(size + 6) + v9 + 53 + v8;
    v18[4] = v8;
    v18[5] = v9;
    v18[0] = 85;
    v18[1] = -86;
    v18[3] = 53;
    v17 = 0;
    if ( v6 > 0 )
    {
      v12 = &v18[5];
      do
      {
        v13 = *data;
        if ( (v10 & 1) == 0 && v13 > 63 )
        {
          snprintf(tmp42, 2048u, "%s: the data[%d] must less than 0x3f\n", "_app_write_data_into_flash_1704_v8", v10);
          applog(v10 & 1, tmp42, v10 & 1);
          LOWORD(v13) = *data;
        }

        ++v10;
        v11 += v13;
        *++v12 = v13;
        ++data;
      }
      while ( v6 != v10 );
    }

    v18[(unsigned __int16)(v6 + 6)] = HIBYTE(v11);
    v18[(unsigned __int16)(v6 + 7)] = v11;
    if ( iic_write(ctx, v18, (unsigned __int16)(v6 + 8)) == (unsigned __int16)(v6 + 8) )
    {
      usleep((__useconds_t)&word_493E0);
      if ( iic_read(ctx, &v17, 2u) == 2 )
      {
        if ( (unsigned __int8)v17 != 53 || HIBYTE(v17) != 1 )
        {
          v6 = 0;
          snprintf(
            tmp42,
            2048u,
            "%s failed 2! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
            "_app_write_data_into_flash_1704_v8",
            (unsigned __int8)v17,
            HIBYTE(v17));
          applog(0, tmp42, 0);
        }

        goto LABEL_xA1C;
      }

      snprintf(tmp42, 2048u, "%s read iic 2 err\n", "_app_write_data_into_flash_1704_v8");
    }
    else
    {
      snprintf(tmp42, 2048u, "%s write iic 2 err\n", "_app_write_data_into_flash_1704_v8");
    }

    v6 = 0;
    applog(0, tmp42, 0);

LABEL_xA1C:
    pthread_mutex_unlock(&pic_mutex);
    return v6;
  }

  snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "app_write_data_into_flash", which_chain);
  applog(0, tmp42, 0);
  return -2147483135;
}
