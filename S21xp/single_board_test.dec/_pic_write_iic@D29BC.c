// local variable allocation has failed, the output may be wrong!
int32_t __fastcall pic_write_iic(int32_t fd, uint8_t slave, uint8_t reg, uint8_t *data, int32_t size)
{
  __int16 v6; // r9
  __int16 v7; // r7
  int v8; // r5
  __int16 v10; // r4
  int v11; // r2
  int v12; // r1
  __int16 v13; // r0
  uint32_t v14; // r2
  int v15; // r7
  int v16; // r3
  int v17; // r8
  const char *v19; // r2
  unsigned __int8 read_back_data[4]; // [sp+Ch] [bp-820h] BYREF
  unsigned __int8 send_data[24]; // [sp+10h] [bp-81Ch] BYREF
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  v6 = reg;
  v7 = slave;
  v8 = size;
  if ( size >= 16 )
  {
    v8 = 16;
  }

  pthread_mutex_lock(&pic_mutex);
  send_data[2] = size + 6;
  memset(&send_data[8], 0, 16);
  v10 = v6 + 59 + v7 + (unsigned __int8)(size + 6);
  *(_DWORD *)&send_data[4] = (unsigned __int8)v7;
  send_data[5] = v6;
  send_data[0] = 85;
  send_data[1] = -86;
  send_data[3] = 59;
  *(_WORD *)read_back_data = 0;
  if ( v8 <= 0 )
  {
    v17 = 8;
    v15 = 7;
    v14 = 8;
    v16 = 6;
  }
  else
  {
    v11 = 0;
    v12 = 6;
    do
    {
      v13 = data[v11];
      v11 = (unsigned __int16)(v11 + 1);
      send_data[v12] = v13;
      v10 += v13;
      v12 = (unsigned __int16)(v12 + 1);
    }
    while ( v8 > v11 );

    v14 = (unsigned __int16)(v12 + 2);
    v15 = (unsigned __int16)(v12 + 1);
    v16 = v12;
    v17 = v14;
  }

  send_data[v16] = HIBYTE(v10);
  send_data[v15] = v10;
  if ( iic_write(fd, send_data, v14) != v17 )
  {
    v19 = "%s write iic err\n";

LABEL_xAEE:
    v8 = -2147483136;
    snprintf(tmp42, 2048u, v19, "_pic_write_iic");
    applog(0, tmp42, 0);
    goto LABEL_xA94;
  }

  usleep(10000u);
  if ( iic_read(fd, read_back_data, 2u) != 2 )
  {
    v19 = "%s read iic err\n";
    goto LABEL_xAEE;
  }

  if ( read_back_data[0] != 59 || read_back_data[1] != 1 )
  {
    snprintf(
      tmp42,
      2048u,
      "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "_pic_write_iic",
      read_back_data[0],
      read_back_data[1]);
    v8 = -2147483136;
    applog(0, tmp42, 0);
  }

LABEL_xA94:
  pthread_mutex_unlock(&pic_mutex);
  return v8;
}
