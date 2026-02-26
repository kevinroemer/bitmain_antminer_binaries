// local variable allocation has failed, the output may be wrong!
int32_t __fastcall upgrade_pic(uint8_t which_chain, int8_t *file_path)
{
  int v2; // r9
  int v4; // r4
  int32_t pic_fd; // r5
  FILE *v6; // r0
  FILE *v7; // r6
  _BYTE *v8; // r4
  __int16 v9; // r0
  uint32_t v10; // r1
  int32_t v11; // r4
  uint32_t v12; // r1
  int *v13; // r3
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  char *v18; // r2
  __int16 v19; // r3
  char *v20; // r0
  __int16 v21; // t1
  __int16 v23; // [sp+Ch] [bp-1BC8h] BYREF
  char v24[7]; // [sp+10h] [bp-1BC4h] BYREF
  char v25; // [sp+17h] [bp-1BBDh] BYREF
  int v26; // [sp+18h] [bp-1BBCh]
  int v27; // [sp+1Ch] [bp-1BB8h]
  int v28; // [sp+20h] [bp-1BB4h]
  int v29; // [sp+24h] [bp-1BB0h]
  char data; // [sp+28h] [bp-1BACh] BYREF
  char v31; // [sp+29h] [bp-1BABh]
  char v32; // [sp+2Ah] [bp-1BAAh]
  char v33; // [sp+2Bh] [bp-1BA9h] BYREF
  int v34; // [sp+2Ch] [bp-1BA8h]
  int v35; // [sp+30h] [bp-1BA4h]
  int v36; // [sp+34h] [bp-1BA0h]
  int v37; // [sp+38h] [bp-1B9Ch] BYREF
  int v38; // [sp+3Ch] [bp-1B98h]
  int v39; // [sp+40h] [bp-1B94h]
  int v40; // [sp+44h] [bp-1B90h]
  char s[2048]; // [sp+48h] [bp-1B8Ch] BYREF
  _BYTE tmp42[5000]; // [sp+848h] [bp-138Ch] OVERLAPPED BYREF

  v2 = which_chain;
  if ( which_chain > 15u )
  {
    snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "upgrade_pic", which_chain);
    applog(0, tmp42, 0);
    return -2147483135;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v4 = open_pic(which_chain);
    if ( v4 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n", "upgrade_pic", v2);
      applog(0, tmp42, 0);
      return v4;
    }
  }

  memset(tmp42, 0, sizeof(tmp42));
  pic_fd = g_bitmain_pic_state[v2].pic_fd;
  v24[0] = 0;
  v24[1] = 0;
  v24[2] = 0;
  v24[3] = 0;
  v24[4] = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  snprintf(s, 2048u, "%s\n", "_update_pic_app_program_1704");
  applog(2, s, 0);
  v6 = fopen(file_path, "r");
  v7 = v6;
  if ( !v6 )
  {
    snprintf(s, 2048u, "%s: open %s failed\n", "_update_pic_app_program_1704", file_path);
    v11 = -2147483136;
    applog(0, s, 0);
    return v11;
  }

  fseek(v6, 0, 0);
  v8 = tmp42;
  memset(tmp42, 0, sizeof(tmp42));
  snprintf(s, 2048u, "%s: pic_flash_length = %d\n", "_update_pic_app_program_1704", 2432);
  applog(2, s, 0);
  do
  {
    v8 += 2;
    fgets(v24, 1023, v7);
    v9 = strtoul(v24, nullptr, 16);
    *(v8 - 1) = v9;
    *(v8 - 2) = HIBYTE(v9);
  }
  while ( v8 != &tmp42[4864] );

  fclose(v7);
  v11 = reset_pic(v2);
  if ( v11 )
  {
    goto LABEL_xDE8;
  }

  v11 = bitmain_pic_seek_1704(pic_fd, v10);
  if ( v11 )
  {
    snprintf(s, 2048u, "%s set 1704 flash pointer err\n", "_erase_pic_app");
    applog(0, s, 0);
    snprintf(s, 2048u, aSEraseAppFlash, "_update_pic_app_program_1704");
    goto LABEL_xDCA;
  }

  pthread_mutex_lock(&pic_mutex);
  LOWORD(v34) = 2048;
  v31 = -86;
  v32 = 4;
  v33 = 4;
  v23 = 0;
  data = 85;
  if ( iic_write(pic_fd, &data, 6u) != 6 )
  {
    snprintf(s, 2048u, "%s write iic err\n", "_bitmain_pic_erase_1704");

LABEL_xE7C:
    applog(0, s, 0);
    goto LABEL_xBC4;
  }

  usleep(300000u);
  if ( iic_read(pic_fd, &v23, 2u) != 2 )
  {
    snprintf(s, 2048u, "%s read iic err\n", "_bitmain_pic_erase_1704");
    goto LABEL_xE7C;
  }

  usleep(300000u);
  if ( (unsigned __int8)v23 != 4 || HIBYTE(v23) != 1 )
  {
    snprintf(
      s,
      2048u,
      "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "_bitmain_pic_erase_1704",
      (unsigned __int8)v23,
      HIBYTE(v23));
    applog(0, s, 0);
  }

LABEL_xBC4:
  pthread_mutex_unlock(&pic_mutex);
  v11 = bitmain_pic_seek_1704(pic_fd, v12);
  if ( v11 )
  {
    snprintf(s, 2048u, aSSet1704FlashP_0, "_update_pic_app_program_1704");
    goto LABEL_xDCA;
  }

  do
  {
    v13 = (int *)&tmp42[16 * v11];
    v14 = *v13;
    v15 = v13[1];
    v16 = v13[2];
    v17 = v13[3];
    v26 = v14;
    v27 = v15;
    v28 = v16;
    v29 = v17;
    snprintf(s, 2048u, "send pic program time: %d", v11);
    applog(2, s, 0);
    pthread_mutex_lock(&pic_mutex);
    v18 = &v33;
    v19 = 22;
    v38 = 0;
    data = 85;
    v40 = 0;
    v39 = 0;
    v31 = -86;
    v34 = 0;
    v32 = 20;
    v33 = 2;
    v23 = 0;
    v35 = 0;
    v20 = &v25;
    v36 = 0;
    v37 = 0;
    do
    {
      v21 = (unsigned __int8)*++v20;
      *++v18 = v21;
      v19 += v21;
    }
    while ( v18 != (char *)&v37 + 3 );

    LOBYTE(v38) = HIBYTE(v19);
    BYTE1(v38) = v19;
    if ( iic_write(pic_fd, &data, 22u) == 22 )
    {
      usleep(300000u);
      if ( iic_read(pic_fd, &v23, 2u) == 2 )
      {
        if ( (unsigned __int8)v23 == 2 && HIBYTE(v23) == 1 )
        {
          data = 85;
          v31 = -86;
          v32 = 4;
          v33 = 5;
          LOWORD(v34) = 2304;
          if ( iic_write(pic_fd, &data, 6u) == 6 )
          {
            usleep(300000u);
            if ( iic_read(pic_fd, &v23, 2u) == 2 )
            {
              if ( (unsigned __int8)v23 == 5 && HIBYTE(v23) == 1 )
              {
                snprintf(s, 2048u, "%s  success write to pic flash\n", "_bitmain_pic_write_1704");
                applog(2, s, 0);
                goto LABEL_xD6C;
              }

              snprintf(
                s,
                2048u,
                "%s failed 2! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
                "_bitmain_pic_write_1704",
                (unsigned __int8)v23,
                HIBYTE(v23));
            }
            else
            {
              snprintf(s, 2048u, "%s read iic 2 err\n", "_bitmain_pic_write_1704");
            }
          }
          else
          {
            snprintf(s, 2048u, "%s write iic 2 err\n", "_bitmain_pic_write_1704");
          }
        }
        else
        {
          snprintf(
            s,
            2048u,
            "%s failed 1! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
            "_bitmain_pic_write_1704",
            (unsigned __int8)v23,
            HIBYTE(v23));
        }
      }
      else
      {
        snprintf(s, 2048u, "%s read iic 1 err\n", "_bitmain_pic_write_1704");
      }
    }
    else
    {
      snprintf(s, 2048u, "%s write iic 1 err\n", "_bitmain_pic_write_1704");
    }

    applog(0, s, 0);

LABEL_xD6C:
    ++v11;
    pthread_mutex_unlock(&pic_mutex);
  }
  while ( v11 != 304 );

  v11 = reset_pic(v2);
  if ( !v11 )
  {
    return v11;
  }

LABEL_xDE8:
  snprintf(s, 2048u, "%s: reset pic error!\n\n", "_update_pic_app_program_1704");

LABEL_xDCA:
  applog(0, s, 0);
  return v11;
}
