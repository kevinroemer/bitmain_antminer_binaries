int32_t __fastcall send_pic_heart_beat(uint8_t which_chain)
{
  int v1; // r6
  int32_t pic_fd; // r5
  int32_t v3; // r4
  const char *v4; // r2
  int v6; // r4
  int v7; // r2
  char name[4]; // [sp+8h] [bp-81Ch] BYREF
  __int16 v9; // [sp+Ch] [bp-818h]
  _BYTE data[4]; // [sp+10h] [bp-814h] BYREF
  int v11; // [sp+14h] [bp-810h]
  int v12; // [sp+18h] [bp-80Ch]
  int v13; // [sp+1Ch] [bp-808h]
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
    data[3] = 22;
    data[2] = 4;
    v11 = 6656;
    v12 = 0;
    v13 = 0;
    *(_DWORD *)name = 0;
    v9 = 0;
    if ( iic_write(pic_fd, data, 6u) == 6 )
    {
      usleep(10000u);
      if ( iic_read(pic_fd, name, 6u) == 6 )
      {
        if ( name[1] == 22 && name[2] == 1 )
        {
          goto LABEL_xD4A;
        }

        sub_4B58C(tmp42, 2048u, "%s failed!\n");
        applog(0, tmp42, 0);
        hexdump(name, 6, v7);

LABEL_xDA8:
        v3 = -2147483136;

LABEL_xD4A:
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
    goto LABEL_xDA8;
  }

  sub_4B58C(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n");
  applog(0, tmp42, 0);
  return -2147483135;
}
