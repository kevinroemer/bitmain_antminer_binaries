int32_t __fastcall reset_pic(uint8_t which_chain)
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
        snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "reset_pic", v1);
        applog(0, tmp42, 0);
        return v5;
      }
    }

    pic_fd = g_bitmain_pic_state[v1].pic_fd;
    v3 = 0;
    pthread_mutex_lock(&pic_mutex);
    data[0] = 85;
    data[1] = -86;
    data[3] = 7;
    v8 = 2816;
    data[2] = 4;
    v9 = 0;
    v10 = 0;
    v6 = 0;
    if ( iic_write(pic_fd, data, 6u) == 6 )
    {
      usleep((__useconds_t)&word_493E0);
      if ( iic_read(pic_fd, &v6, 2u) == 2 )
      {
        if ( (unsigned __int8)v6 == 7 && HIBYTE(v6) == 1 )
        {
          goto LABEL_xC76;
        }

        goto LABEL_xCE0;
      }

      snprintf(tmp42, 2048u, "%s read iic err\n", "_bitmain_pic_reset_common");
    }
    else
    {
      snprintf(tmp42, 2048u, "%s write iic err\n", "_bitmain_pic_reset_common");
    }

    applog(0, tmp42, 0);

LABEL_xCE0:
    v3 = -2147483136;

LABEL_xC76:
    pthread_mutex_unlock(&pic_mutex);
    usleep(500000u);
    return v3;
  }

  snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "reset_pic", which_chain);
  applog(0, tmp42, 0);
  return -2147483135;
}
