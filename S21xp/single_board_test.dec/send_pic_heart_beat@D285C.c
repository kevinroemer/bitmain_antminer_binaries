int32_t __fastcall send_pic_heart_beat(uint8_t which_chain)
{
  int v1; // r6
  int32_t pic_fd; // r5
  int32_t v3; // r4
  int v5; // r4
  int v6; // r2
  char name[4]; // [sp+8h] [bp-81Ch] BYREF
  __int16 v8; // [sp+Ch] [bp-818h]
  _BYTE data[4]; // [sp+10h] [bp-814h] BYREF
  int v10; // [sp+14h] [bp-810h]
  int v11; // [sp+18h] [bp-80Ch]
  int v12; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v1 = which_chain;
  if ( which_chain <= 15u )
  {
    if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
    {
      v5 = open_pic(which_chain);
      if ( v5 < 0 )
      {
        snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "send_pic_heart_beat", v1);
        applog(0, tmp42, 0);
        return v5;
      }
    }

    pic_fd = g_bitmain_pic_state[v1].pic_fd;
    v3 = 0;
    pthread_mutex_lock(&pic_mutex);
    data[1] = -86;
    data[2] = 4;
    v10 = 6656;
    data[3] = 22;
    v11 = 0;
    v12 = 0;
    *(_DWORD *)name = 0;
    v8 = 0;
    data[0] = 85;
    if ( iic_write(pic_fd, data, 6u) == 6 )
    {
      usleep(10000u);
      if ( iic_read(pic_fd, name, 6u) == 6 )
      {
        if ( name[1] == 22 && name[2] == 1 )
        {
          goto LABEL_x8FA;
        }

        snprintf(tmp42, 2048u, "%s failed!\n", "_bitmain_pic_heart_beat_common");
        applog(0, tmp42, 0);
        hexdump(name, (const void *)6, v6);

LABEL_x958:
        v3 = -2147483136;

LABEL_x8FA:
        pthread_mutex_unlock(&pic_mutex);
        return v3;
      }

      snprintf(tmp42, 2048u, "%s read iic err\n", "_bitmain_pic_heart_beat_common");
    }
    else
    {
      snprintf(tmp42, 2048u, "%s write iic err\n", "_bitmain_pic_heart_beat_common");
    }

    applog(0, tmp42, 0);
    goto LABEL_x958;
  }

  snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "send_pic_heart_beat", which_chain);
  applog(0, tmp42, 0);
  return -2147483135;
}
