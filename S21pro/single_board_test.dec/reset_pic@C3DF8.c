int32_t __fastcall reset_pic(uint8_t which_chain)
{
  int v1; // r6
  int32_t pic_fd; // r5
  int v3; // r4
  unsigned __int8 *v4; // r5
  int v5; // r1
  int v6; // t1
  int32_t v7; // r4
  int v9; // r5
  int v10; // [sp+8h] [bp-81Ch] BYREF
  char v11; // [sp+Ch] [bp-818h]
  _BYTE data[4]; // [sp+10h] [bp-814h] BYREF
  int v13; // [sp+14h] [bp-810h]
  int v14; // [sp+18h] [bp-80Ch]
  int v15; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v1 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "reset_pic", which_chain);
    applog(0, tmp42, 0);
    return -2147483135;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v9 = open_pic(which_chain);
    if ( v9 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "reset_pic", v1);
      applog(0, tmp42, 0);
      return v9;
    }
  }

  pic_fd = g_bitmain_pic_state[v1].pic_fd;
  v3 = 0;
  pthread_mutex_lock(&pic_mutex);
  data[0] = 85;
  data[1] = -86;
  data[3] = 7;
  v13 = 2816;
  data[2] = 4;
  v14 = 0;
  v15 = 0;
  v10 = 0;
  v11 = 0;
  if ( iic_write(pic_fd, data, 6u) != 6 )
  {
    snprintf(tmp42, 2048u, "%s write iic err\n", "_bitmain_pic_reset_common");

LABEL_xF54:
    applog(0, tmp42, 0);
    goto LABEL_xF36;
  }

  usleep(300000u);
  if ( iic_read(pic_fd, &v10, 5u) != 5 )
  {
    snprintf(tmp42, 2048u, "%s read iic err\n", "_bitmain_pic_reset_common");
    goto LABEL_xF54;
  }

  v4 = (unsigned __int8 *)&v10;
  do
  {
    v5 = v3;
    v6 = *v4++;
    ++v3;
    printf(aDataD2x, v5, v6);
  }
  while ( v3 != 5 );

  putchar(10);
  if ( (unsigned __int8)v10 != 5 || BYTE1(v10) != 7 || BYTE2(v10) != 254 )
  {
    snprintf(
      tmp42,
      2048u,
      "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "_bitmain_pic_reset_common",
      (unsigned __int8)v10,
      BYTE1(v10));
    applog(3, tmp42, 0);

LABEL_xF36:
    v7 = -2147483136;
    goto LABEL_xEC8;
  }

  v7 = 0;

LABEL_xEC8:
  pthread_mutex_unlock(&pic_mutex);
  usleep(500000u);
  return v7;
}
