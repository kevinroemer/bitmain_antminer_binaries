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
  int v11; // r9
  int32_t v12; // r5
  char *v13; // r7
  const char *v14; // r2
  int v16; // r5
  int v17; // r2
  unsigned int v18; // r2
  int v19; // r3
  __int16 v20; // r2
  int v21; // r2
  int v22; // [sp+8h] [bp-81Ch]
  int v23; // [sp+14h] [bp-810h] BYREF
  int v24; // [sp+18h] [bp-80Ch]
  char v25; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v5 = which_chain;
  if ( which_chain > 15u )
  {
    sub_4B58C(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n");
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
      sub_4B58C(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n");
      applog(0, tmp42, 0);
      return v16;
    }
  }

  pic_fd = g_bitmain_pic_state[v5].pic_fd;
  LOWORD(v10) = 0;
  v11 = size + 5;
  sub_4B294(&pic_mutex);
  v12 = size;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( size >= 16 )
  {
    v12 = 16;
  }

  LOBYTE(v24) = v7;
  v23 = 906472021;
  v13 = (char *)sub_4B468(size + 5);
  BYTE1(v24) = v8;
  BYTE2(v24) = v12;
  HIBYTE(v24) = (unsigned __int16)(v7 + v12 + 61 + v8) >> 8;
  v25 = v7 + v12 + 61 + v8;
  if ( iic_write(pic_fd, &v23, 9u) == 9 )
  {
    usleep((__useconds_t)&word_493E0);
    if ( v11 == iic_read(pic_fd, v13, v11) )
    {
      if ( v13[1] == 54 && v13[2] == 1 && v11 == (unsigned __int8)*v13 )
      {
        if ( size + 3 > 0 )
        {
          v19 = 0;
          do
          {
            v20 = (unsigned __int8)v13[v19];
            v19 = (unsigned __int16)(v19 + 1);
            v10 = (unsigned __int16)(v10 + v20);
          }
          while ( v19 < size + 3 );

          v18 = v10 >> 8;
        }
        else
        {
          v18 = 0;
        }

        if ( (unsigned __int8)v13[v11 - 2] == v18 && (unsigned __int8)v13[v11 - 1] == (unsigned __int8)v10 )
        {
          sub_4B2D8(data, v13 + 3, v12);
        }
        else
        {
          sub_4B58C(tmp42, 2048u, "%s failed 2!\n");
          v12 = 0;
          applog(0, tmp42, 0);
          hexdump_0(v13, v11, v21);
        }
      }
      else
      {
        v22 = (unsigned __int8)v13[2];
        v12 = 0;
        sub_4B58C(
          tmp42,
          2048u,
          "%s failed !\n read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x\n");
        applog(0, tmp42, 0);
        hexdump_0(v13, v11, v17);
      }

      goto LABEL_xCA6;
    }

    v14 = "%s read iic 2 err\n";
  }
  else
  {
    v14 = "%s write iic 2 err\n";
  }

  v12 = 0;
  sub_4B58C(tmp42, 2048u, v14);
  applog(0, tmp42, 0);

LABEL_xCA6:
  free(v13);
  pthread_mutex_unlock(&pic_mutex);
  return v12;
}
