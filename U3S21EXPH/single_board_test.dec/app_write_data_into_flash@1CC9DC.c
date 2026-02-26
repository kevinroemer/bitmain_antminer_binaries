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
  const char *v14; // r2
  int v16; // r4
  uint32_t ctx; // [sp+Ch] [bp-830h]
  __int16 v18; // [sp+14h] [bp-828h] BYREF
  _BYTE v19[32]; // [sp+18h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+38h] [bp-804h] BYREF

  v5 = which_chain;
  v6 = size;
  if ( which_chain <= 15u )
  {
    v8 = flash_add_h;
    v9 = flash_add_l;
    if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
    {
      v16 = open_pic(which_chain);
      if ( v16 < 0 )
      {
        sub_4B58C(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n");
        applog(0, tmp42, 0);
        return v16;
      }
    }

    ctx = g_bitmain_pic_state[v5].pic_fd;
    sub_4B294(&pic_mutex);
    memset(v19, 0, sizeof(v19));
    v19[2] = size + 6;
    if ( size >= 16 )
    {
      v6 = 16;
    }

    v10 = 0;
    v11 = (unsigned __int8)(size + 6) + v9 + 53 + v8;
    v19[4] = v8;
    v19[5] = v9;
    v19[0] = 85;
    v19[1] = -86;
    v19[3] = 53;
    v18 = 0;
    if ( v6 > 0 )
    {
      v12 = &v19[5];
      do
      {
        v13 = *data;
        if ( (v10 & 1) == 0 && v13 > 63 )
        {
          sub_4B58C(tmp42, 2048u, "%s: the data[%d] must less than 0x3f\n");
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

    v19[(unsigned __int16)(v6 + 6)] = HIBYTE(v11);
    v19[(unsigned __int16)(v6 + 7)] = v11;
    if ( iic_write(ctx, v19, (unsigned __int16)(v6 + 8)) == (unsigned __int16)(v6 + 8) )
    {
      usleep((__useconds_t)&word_493E0);
      if ( iic_read(ctx, &v18, 2u) == 2 )
      {
        if ( (unsigned __int8)v18 != 53 || HIBYTE(v18) != 1 )
        {
          v6 = 0;
          sub_4B58C(tmp42, 2048u, "%s failed 2! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n");
          applog(0, tmp42, 0);
        }

        goto LABEL_xB08;
      }

      v14 = "%s read iic 2 err\n";
    }
    else
    {
      v14 = "%s write iic 2 err\n";
    }

    sub_4B58C(tmp42, 2048u, v14);
    v6 = 0;
    applog(0, tmp42, 0);

LABEL_xB08:
    pthread_mutex_unlock(&pic_mutex);
    return v6;
  }

  sub_4B58C(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n");
  applog(0, tmp42, 0);
  return -2147483135;
}
