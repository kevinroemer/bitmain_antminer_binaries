int32_t __fastcall jump_from_loader_to_app(uint8_t which_chain)
{
  int v1; // r6
  int32_t pic_fd; // r5
  int32_t v3; // r4
  int v5; // r4
  __int16 v6; // [sp+Ch] [bp-818h] BYREF
  _BYTE data[4]; // [sp+10h] [bp-814h] BYREF
  int v8; // [sp+14h] [bp-810h]
  int v9; // [sp+18h] [bp-80Ch]
  int v10; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v1 = which_chain;
  if ( which_chain <= 15u )
  {
    if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
    {
      v5 = open_pic(which_chain);
      if ( v5 < 0 )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: auto exec open_pic, but chain %d open eeprom failed\n",
          "jump_from_loader_to_app",
          v1);
        applog(0, tmp42, 0);
        return v5;
      }
    }

    pic_fd = g_bitmain_pic_state[v1].pic_fd;
    v3 = 0;
    pthread_mutex_lock(&pic_mutex);
    data[0] = 85;
    data[1] = -86;
    data[2] = 4;
    v8 = 2560;
    v9 = 0;
    v10 = 0;
    data[3] = 6;
    v6 = 0;
    if ( iic_write(pic_fd, data, 6u) == 6 )
    {
      usleep((__useconds_t)&word_493E0);
      if ( iic_read(pic_fd, &v6, 2u) == 2 )
      {
        usleep((__useconds_t)&word_493E0);
        if ( (unsigned __int8)v6 == 6 && HIBYTE(v6) == 1 )
        {
          goto LABEL_xDC6;
        }

        snprintf(
          tmp42,
          2048u,
          "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
          "_bitmain_pic_start_app_common",
          (unsigned __int8)v6,
          HIBYTE(v6));
        applog(0, tmp42, 0);

LABEL_xE24:
        v3 = -2147483136;

LABEL_xDC6:
        pthread_mutex_unlock(&pic_mutex);
        return v3;
      }

      snprintf(tmp42, 2048u, "%s read iic err\n", "_bitmain_pic_start_app_common");
    }
    else
    {
      snprintf(tmp42, 2048u, "%s write iic err\n", "_bitmain_pic_start_app_common");
    }

    applog(0, tmp42, 0);
    goto LABEL_xE24;
  }

  snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "jump_from_loader_to_app", which_chain);
  applog(0, tmp42, 0);
  return -2147483135;
}
