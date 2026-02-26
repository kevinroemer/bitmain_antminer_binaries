// Alternative name is '_bitmain_pic_seek_1704.constprop.1'
int32_t __fastcall bitmain_pic_seek_1704(int32_t fd, uint32_t addr)
{
  int v3; // r4
  uint8_t read_back_data[4]; // [sp+Ch] [bp-814h] BYREF
  uint8_t send_data[16]; // [sp+10h] [bp-810h] BYREF
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  v3 = 0;
  pthread_mutex_lock(&pic_mutex);
  send_data[0] = 85;
  send_data[1] = -86;
  send_data[3] = 1;
  *(_DWORD *)&send_data[4] = 218103814;
  *(_DWORD *)&send_data[8] = 0;
  *(_DWORD *)&send_data[12] = 0;
  *(_WORD *)read_back_data = 0;
  send_data[2] = 6;
  if ( iic_write(fd, send_data, 8u) != 8 )
  {
    snprintf(tmp42, 2048u, "%s write iic err\n", "_bitmain_pic_seek_1704");
    goto LABEL_x4B8;
  }

  usleep((__useconds_t)&word_493E0);
  if ( iic_read(fd, read_back_data, 2u) != 2 )
  {
    snprintf(tmp42, 2048u, "%s read iic err\n", "_bitmain_pic_seek_1704");
    goto LABEL_x4B8;
  }

  if ( read_back_data[0] != 1 || read_back_data[1] != 1 )
  {
    snprintf(
      tmp42,
      2048u,
      "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "_bitmain_pic_seek_1704",
      read_back_data[0],
      read_back_data[1]);

LABEL_x4B8:
    v3 = -2147483136;
    applog(0, tmp42, 0);
  }

  pthread_mutex_unlock(&pic_mutex);
  return v3;
}
