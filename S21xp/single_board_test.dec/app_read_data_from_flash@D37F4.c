// local variable allocation has failed, the output may be wrong!
int32_t __fastcall app_read_data_from_flash(
        uint8_t which_chain,
        uint8_t flash_add_h,
        uint8_t flash_add_l,
        uint8_t *data,
        int32_t size)
{
  int v5; // r7
  __int16 v7; // r4
  __int16 v8; // r8
  int32_t pic_fd; // r10
  unsigned int v10; // r6
  int32_t v11; // r5
  unsigned __int8 *v12; // r9
  unsigned __int8 *v13; // r7
  const char *v14; // r2
  int v16; // r5
  int v17; // r3
  int v18; // r1
  unsigned __int8 *v19; // r4
  int v20; // r2
  unsigned int v21; // r2
  int v22; // r3
  __int16 v23; // r2
  int v24; // r2
  char v25; // [sp+14h] [bp-810h] BYREF
  __int16 v26; // [sp+15h] [bp-80Fh]
  char v27; // [sp+17h] [bp-80Dh]
  int v28; // [sp+18h] [bp-80Ch]
  char v29; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v5 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "app_read_data_from_flash", which_chain);
    applog(0, tmp42, 0);
    return -2147483135;
  }

  v7 = flash_add_h;
  v8 = flash_add_l;
  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v16 = open_pic(which_chain);
    if ( v16 < 0 )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: auto exec open_pic, but chain %d open eeprom failed\n",
        "app_read_data_from_flash",
        v5);
      applog(0, tmp42, 0);
      return v16;
    }
  }

  pic_fd = g_bitmain_pic_state[v5].pic_fd;
  LOWORD(v10) = 0;
  pthread_mutex_lock(&pic_mutex);
  v11 = size;
  v28 = 0;
  v29 = 0;
  v12 = (unsigned __int8 *)(size + 5);
  if ( size >= 16 )
  {
    v11 = 16;
  }

  LOBYTE(v28) = v7;
  v25 = 85;
  v13 = (unsigned __int8 *)malloc(size + 5);
  v26 = 1962;
  v27 = 54;
  BYTE1(v28) = v8;
  BYTE2(v28) = v11;
  HIBYTE(v28) = (unsigned __int16)(v7 + v11 + 61 + v8) >> 8;
  v29 = v7 + v11 + 61 + v8;
  if ( iic_write(pic_fd, &v25, 9u) != 9 )
  {
    v14 = "%s write iic 2 err\n";

LABEL_x38A4:
    v11 = 0;
    snprintf(tmp42, 2048u, v14, "_app_read_data_from_flash_1704_v8");
    applog(0, tmp42, 0);
    goto LABEL_x38BA;
  }

  usleep(300000u);
  if ( v12 != (unsigned __int8 *)iic_read(pic_fd, v13, (uint32_t)v12) )
  {
    v14 = "%s read iic 2 err\n";
    goto LABEL_x38A4;
  }

  v17 = v13[1];
  if ( v17 == 54 )
  {
    v18 = v13[2];
    v19 = (unsigned __int8 *)*v13;
    if ( v18 == 1 && v12 == v19 )
    {
      if ( size + 3 > 0 )
      {
        v22 = 0;
        do
        {
          v23 = v13[v22];
          v22 = (unsigned __int16)(v22 + 1);
          v10 = (unsigned __int16)(v10 + v23);
        }
        while ( v22 < size + 3 );

        v21 = v10 >> 8;
      }
      else
      {
        v21 = 0;
      }

      if ( v12[(_DWORD)v13 - 2] == v21 && v12[(_DWORD)v13 - 1] == (unsigned __int8)v10 )
      {
        memcpy(data, v13 + 3, v11);
      }
      else
      {
        snprintf(tmp42, 2048u, "%s failed 2!\n", "_app_read_data_from_flash_1704_v8");
        v11 = 0;
        applog(0, tmp42, 0);
        hexdump_0((const char *)v13, v12, v24);
      }

      goto LABEL_x38BA;
    }
  }
  else
  {
    v19 = (unsigned __int8 *)*v13;
    v18 = v13[2];
  }

  v11 = 0;
  snprintf(
    tmp42,
    2048u,
    "%s failed !\n read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x\n",
    "_app_read_data_from_flash_1704_v8",
    v19,
    v17,
    v18);
  applog(0, tmp42, 0);
  hexdump_0((const char *)v13, v12, v20);

LABEL_x38BA:
  free(v13);
  pthread_mutex_unlock(&pic_mutex);
  return v11;
}
