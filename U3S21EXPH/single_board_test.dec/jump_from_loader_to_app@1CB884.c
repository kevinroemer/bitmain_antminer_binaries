int32_t __fastcall jump_from_loader_to_app(uint8_t which_chain)
{
  int v1; // r6
  int32_t pic_fd; // r5
  int32_t v3; // r4
  const char *v4; // r2
  int v6; // r4
  __int16 v7; // [sp+Ch] [bp-818h] BYREF
  _BYTE data[4]; // [sp+10h] [bp-814h] BYREF
  int v9; // [sp+14h] [bp-810h]
  int v10; // [sp+18h] [bp-80Ch]
  int v11; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v1 = which_chain;
  if ( which_chain <= 15u )
  {
    if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
    {
      v6 = open_pic(which_chain);
      if ( v6 < 0 )
      {
        sub_4B58C(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n");
        applog(0, tmp42, 0);
        return v6;
      }
    }

    pic_fd = g_bitmain_pic_state[v1].pic_fd;
    v3 = 0;
    sub_4B294(&pic_mutex);
    data[0] = 85;
    data[1] = -86;
    data[2] = 4;
    v9 = 2560;
    v10 = 0;
    v11 = 0;
    data[3] = 6;
    v7 = 0;
    if ( iic_write(pic_fd, data, 6u) == 6 )
    {
      usleep((__useconds_t)&word_493E0);
      if ( iic_read(pic_fd, &v7, 2u) == 2 )
      {
        usleep((__useconds_t)&word_493E0);
        if ( (unsigned __int8)v7 == 6 && HIBYTE(v7) == 1 )
        {
          goto LABEL_x92E;
        }

        sub_4B58C(tmp42, 2048u, "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n");
        applog(0, tmp42, 0);

LABEL_x98C:
        v3 = -2147483136;

LABEL_x92E:
        pthread_mutex_unlock(&pic_mutex);
        return v3;
      }

      v4 = "%s read iic err\n";
    }
    else
    {
      v4 = "%s write iic err\n";
    }

    sub_4B58C(tmp42, 2048u, v4);
    applog(0, tmp42, 0);
    goto LABEL_x98C;
  }

  sub_4B58C(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n");
  applog(0, tmp42, 0);
  return -2147483135;
}
