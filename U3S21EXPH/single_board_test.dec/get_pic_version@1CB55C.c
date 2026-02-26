int32_t __fastcall get_pic_version(uint8_t which_chain)
{
  int v1; // r6
  int32_t pic_fd; // r5
  const char *v3; // r2
  int32_t v4; // r4
  __int16 v5; // r3
  int v7; // r4
  const char *v8; // r2
  int v9; // r2
  char name[4]; // [sp+8h] [bp-81Ch] BYREF
  unsigned __int8 v11; // [sp+Ch] [bp-818h]
  _BYTE data[4]; // [sp+10h] [bp-814h] BYREF
  int v13; // [sp+14h] [bp-810h]
  int v14; // [sp+18h] [bp-80Ch]
  int v15; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v1 = which_chain;
  if ( which_chain > 15u )
  {
    sub_4B58C(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n");
    applog(0, tmp42, 0);
    return -2147483135;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v7 = open_pic(which_chain);
    if ( v7 < 0 )
    {
      sub_4B58C(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n");
      applog(0, tmp42, 0);
      return v7;
    }
  }

  pic_fd = g_bitmain_pic_state[v1].pic_fd;
  sub_4B294(&pic_mutex);
  data[0] = 85;
  data[1] = -86;
  data[3] = 23;
  v13 = 6912;
  data[2] = 4;
  v14 = 0;
  v15 = 0;
  *(_DWORD *)name = 0;
  v11 = 0;
  if ( iic_write(pic_fd, data, 6u) != 6 )
  {
    v3 = "%s write iic err\n";

LABEL_x664:
    sub_4B58C(tmp42, 2048u, v3);
    applog(0, tmp42, 0);
    goto LABEL_x678;
  }

  usleep((__useconds_t)&word_493E0);
  if ( iic_read(pic_fd, name, 5u) != 5 )
  {
    v3 = "%s read iic err\n";
    goto LABEL_x664;
  }

  if ( name[1] == 23 && name[0] == 5 )
  {
    v4 = (unsigned __int8)name[2];
    v5 = (unsigned __int8)name[2] + 28;
    if ( HIBYTE(v5) == (unsigned __int8)name[3] && v11 == (unsigned __int8)v5 )
    {
      goto LABEL_x61A;
    }

    v8 = "%s failed 2!\n";
  }
  else
  {
    v8 = "%s failed!\n";
  }

  sub_4B58C(tmp42, 2048u, v8);
  applog(0, tmp42, 0);
  hexdump(name, 5, v9);

LABEL_x678:
  v4 = -2147483136;

LABEL_x61A:
  pthread_mutex_unlock(&pic_mutex);
  return v4;
}
