int32_t __fastcall get_pic_version(uint8_t which_chain)
{
  int v1; // r6
  int32_t pic_fd; // r5
  int32_t v3; // r4
  __int16 v4; // r3
  int v6; // r4
  int v7; // r2
  char name[4]; // [sp+8h] [bp-81Ch] BYREF
  unsigned __int8 v9; // [sp+Ch] [bp-818h]
  _BYTE data[4]; // [sp+10h] [bp-814h] BYREF
  int v11; // [sp+14h] [bp-810h]
  int v12; // [sp+18h] [bp-80Ch]
  int v13; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v1 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "get_pic_version", which_chain);
    applog(0, tmp42, 0);
    return -2147483135;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v6 = open_pic(which_chain);
    if ( v6 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "get_pic_version", v1);
      applog(0, tmp42, 0);
      return v6;
    }
  }

  pic_fd = g_bitmain_pic_state[v1].pic_fd;
  pthread_mutex_lock(&pic_mutex);
  data[0] = 85;
  data[1] = -86;
  data[3] = 23;
  v11 = 6912;
  data[2] = 4;
  v12 = 0;
  v13 = 0;
  *(_DWORD *)name = 0;
  v9 = 0;
  if ( iic_write(pic_fd, data, 6u) != 6 )
  {
    snprintf(tmp42, 2048u, "%s write iic err\n", "_bitmain_pic_get_sw_ver_common");

LABEL_xB5E:
    applog(0, tmp42, 0);
    goto LABEL_xB68;
  }

  usleep((__useconds_t)&word_493E0);
  if ( iic_read(pic_fd, name, 5u) != 5 )
  {
    snprintf(tmp42, 2048u, "%s read iic err\n", "_bitmain_pic_get_sw_ver_common");
    goto LABEL_xB5E;
  }

  if ( name[1] == 23 && name[0] == 5 )
  {
    v3 = (unsigned __int8)name[2];
    v4 = (unsigned __int8)name[2] + 28;
    if ( HIBYTE(v4) == (unsigned __int8)name[3] && v9 == (unsigned __int8)v4 )
    {
      goto LABEL_xB0A;
    }

    snprintf(tmp42, 2048u, "%s failed 2!\n", "_bitmain_pic_get_sw_ver_common");
  }
  else
  {
    snprintf(tmp42, 2048u, "%s failed!\n", "_bitmain_pic_get_sw_ver_common");
  }

  applog(0, tmp42, 0);
  hexdump(name, (const void *)5, v7);

LABEL_xB68:
  v3 = -2147483136;

LABEL_xB0A:
  pthread_mutex_unlock(&pic_mutex);
  return v3;
}
