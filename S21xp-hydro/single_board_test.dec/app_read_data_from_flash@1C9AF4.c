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
  unsigned __int8 *v11; // r9
  int32_t v12; // r5
  char *v13; // r7
  const char *v14; // r2
  int v16; // r5
  int v17; // r3
  unsigned __int8 *v18; // r4
  int v19; // r2
  unsigned int v20; // r2
  int v21; // r3
  __int16 v22; // r2
  int v23; // r2
  int v24; // [sp+14h] [bp-810h] BYREF
  int v25; // [sp+18h] [bp-80Ch]
  char v26; // [sp+1Ch] [bp-808h]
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
  v11 = (unsigned __int8 *)(size + 5);
  pthread_mutex_lock(&pic_mutex);
  v12 = size;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  if ( size >= 16 )
  {
    v12 = 16;
  }

  LOBYTE(v25) = v7;
  v24 = 906472021;
  v13 = (char *)malloc(size + 5);
  BYTE1(v25) = v8;
  BYTE2(v25) = v12;
  HIBYTE(v25) = (unsigned __int16)(v7 + v12 + 61 + v8) >> 8;
  v26 = v7 + v12 + 61 + v8;
  if ( iic_write(pic_fd, &v24, 9u) == 9 )
  {
    usleep((__useconds_t)&word_493E0);
    if ( v11 == (unsigned __int8 *)iic_read(pic_fd, v13, (uint32_t)v11) )
    {
      v17 = (unsigned __int8)v13[1];
      v18 = (unsigned __int8 *)(unsigned __int8)*v13;
      if ( v17 == 54 && v13[2] == 1 && v11 == v18 )
      {
        if ( size + 3 > 0 )
        {
          v21 = 0;
          do
          {
            v22 = (unsigned __int8)v13[v21];
            v21 = (unsigned __int16)(v21 + 1);
            v10 = (unsigned __int16)(v10 + v22);
          }
          while ( v21 < size + 3 );

          v20 = v10 >> 8;
        }
        else
        {
          v20 = 0;
        }

        if ( v11[(_DWORD)v13 - 2] == v20 && v11[(_DWORD)v13 - 1] == (unsigned __int8)v10 )
        {
          memcpy(data, v13 + 3, v12);
        }
        else
        {
          snprintf(tmp42, 2048u, "%s failed 2!\n", "_app_read_data_from_flash_1704_v8");
          v12 = 0;
          applog(0, tmp42, 0);
          hexdump_0(v13, v11, v23);
        }
      }
      else
      {
        v12 = 0;
        snprintf(
          tmp42,
          2048u,
          "%s failed !\n read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x\n",
          "_app_read_data_from_flash_1704_v8",
          v18,
          v17,
          (unsigned __int8)v13[2]);
        applog(0, tmp42, 0);
        hexdump_0(v13, v11, v19);
      }

      goto LABEL_xBBA;
    }

    v14 = "%s read iic 2 err\n";
  }
  else
  {
    v14 = "%s write iic 2 err\n";
  }

  v12 = 0;
  snprintf(tmp42, 2048u, v14, "_app_read_data_from_flash_1704_v8");
  applog(0, tmp42, 0);

LABEL_xBBA:
  free(v13);
  pthread_mutex_unlock(&pic_mutex);
  return v12;
}
