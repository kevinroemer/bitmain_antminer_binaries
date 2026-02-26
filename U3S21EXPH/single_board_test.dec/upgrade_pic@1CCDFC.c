// local variable allocation has failed, the output may be wrong!
int32_t __fastcall upgrade_pic(uint8_t which_chain, int8_t *file_path)
{
  int v2; // r10
  int v4; // r4
  int32_t pic_fd; // r7
  FILE *v6; // r0
  FILE *v7; // r5
  _BYTE *v8; // r4
  __int16 v9; // r0
  uint32_t v10; // r1
  int32_t v11; // r4
  const char *v12; // r2
  uint32_t v13; // r1
  int *v14; // r3
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  char *v19; // r0
  char *v20; // r2
  __int16 v21; // r3
  __int16 v22; // t1
  const char *v23; // r2
  const char *v25; // r2
  __int16 v26; // [sp+Ch] [bp-1BC8h] BYREF
  char s[4]; // [sp+10h] [bp-1BC4h] BYREF
  char v28; // [sp+14h] [bp-1BC0h]
  char v29; // [sp+17h] [bp-1BBDh] BYREF
  int v30; // [sp+18h] [bp-1BBCh]
  int v31; // [sp+1Ch] [bp-1BB8h]
  int v32; // [sp+20h] [bp-1BB4h]
  int v33; // [sp+24h] [bp-1BB0h] BYREF
  _DWORD data[8]; // [sp+28h] [bp-1BACh] BYREF
  char str[2048]; // [sp+48h] [bp-1B8Ch] BYREF
  _BYTE tmp42[5000]; // [sp+848h] [bp-138Ch] OVERLAPPED BYREF

  v2 = which_chain;
  if ( which_chain > 15u )
  {
    sub_4B58C(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n");
    applog(0, tmp42, 0);
    return -2147483135;
  }

  if ( !g_bitmain_pic_state[which_chain].chain_has_opened )
  {
    v4 = open_pic(which_chain);
    if ( v4 < 0 )
    {
      sub_4B58C(tmp42, 2048u, "%s: auto exec open_pic, but chain %d open eeprom failed\n");
      applog(0, tmp42, 0);
      return v4;
    }
  }

  memset(tmp42, 0, sizeof(tmp42));
  pic_fd = g_bitmain_pic_state[v2].pic_fd;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v30 = 0;
  *(_DWORD *)s = 0;
  v28 = 0;
  sub_4B58C(str, 2048u, "%s\n");
  applog(2, str, 0);
  v6 = fopen(file_path, "r");
  v7 = v6;
  if ( !v6 )
  {
    sub_4B58C(str, 2048u, "%s: open %s failed\n");
    v11 = -2147483136;
    applog(0, str, 0);
    return v11;
  }

  fseek(v6, 0, 0);
  v8 = tmp42;
  memset(tmp42, 0, sizeof(tmp42));
  sub_4B58C(str, 2048u, "%s: pic_flash_length = %d\n");
  applog(2, str, 0);
  do
  {
    v8 += 2;
    fgets(s, 1023, v7);
    v9 = sub_4B2BC(s, nullptr, 16);
    *(v8 - 1) = v9;
    *(v8 - 2) = HIBYTE(v9);
  }
  while ( v8 != &tmp42[4864] );

  fclose(v7);
  v11 = reset_pic(v2);
  if ( v11 )
  {
    goto LABEL_xD1A2;
  }

  v11 = bitmain_pic_seek_1704(pic_fd, v10);
  if ( v11 )
  {
    sub_4B58C(str, 2048u, "%s set 1704 flash pointer err\n");
    applog(0, str, 0);
    v25 = (const char *)&unk_235EF4;
    goto LABEL_xD18C;
  }

  sub_4B294(&pic_mutex);
  LOWORD(data[1]) = 2048;
  v26 = 0;
  data[0] = 67414613;
  if ( iic_write(pic_fd, data, 6u) != 6 )
  {
    v12 = "%s write iic err\n";

LABEL_xD21E:
    sub_4B58C(str, 2048u, v12);
    applog(0, str, 0);
    goto LABEL_xCFA4;
  }

  usleep((__useconds_t)&word_493E0);
  if ( iic_read(pic_fd, &v26, 2u) != 2 )
  {
    v12 = "%s read iic err\n";
    goto LABEL_xD21E;
  }

  usleep((__useconds_t)&word_493E0);
  if ( (unsigned __int8)v26 != 4 || HIBYTE(v26) != 1 )
  {
    sub_4B58C(str, 2048u, "%s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n");
    applog(0, str, 0);
  }

LABEL_xCFA4:
  pthread_mutex_unlock(&pic_mutex);
  v11 = bitmain_pic_seek_1704(pic_fd, v13);
  if ( v11 )
  {
    v25 = "%s: set 1704 flash pointer err!\n\n";
    goto LABEL_xD18C;
  }

  do
  {
    v14 = (int *)&tmp42[16 * v11];
    v15 = *v14;
    v16 = v14[1];
    v17 = v14[2];
    v18 = v14[3];
    v30 = v15;
    v31 = v16;
    v32 = v17;
    v33 = v18;
    sub_4B58C(str, 2048u, "send pic program time: %d");
    applog(2, str, 0);
    sub_4B294(&pic_mutex);
    memset(data, 0, sizeof(data));
    data[0] = 34908757;
    v19 = (char *)data + 3;
    v20 = &v29;
    v21 = 22;
    memset(&data[1], 0, 16);
    v26 = 0;
    do
    {
      v22 = (unsigned __int8)*++v20;
      *++v19 = v22;
      v21 += v22;
    }
    while ( v20 != (char *)&v33 + 3 );

    LOBYTE(data[5]) = HIBYTE(v21);
    BYTE1(data[5]) = v21;
    if ( iic_write(pic_fd, data, 22u) == 22 )
    {
      usleep((__useconds_t)&word_493E0);
      if ( iic_read(pic_fd, &v26, 2u) == 2 )
      {
        if ( (unsigned __int8)v26 == 2 && HIBYTE(v26) == 1 )
        {
          data[0] = 84191829;
          LOWORD(data[1]) = 2304;
          if ( iic_write(pic_fd, data, 6u) == 6 )
          {
            usleep((__useconds_t)&word_493E0);
            if ( iic_read(pic_fd, &v26, 2u) == 2 )
            {
              if ( (unsigned __int8)v26 == 5 && HIBYTE(v26) == 1 )
              {
                sub_4B58C(str, 2048u, "%s  success write to pic flash\n");
                applog(2, str, 0);
                goto LABEL_xD13E;
              }

              v23 = "%s failed 2! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n";
            }
            else
            {
              v23 = "%s read iic 2 err\n";
            }
          }
          else
          {
            v23 = "%s write iic 2 err\n";
          }
        }
        else
        {
          v23 = "%s failed 1! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n";
        }
      }
      else
      {
        v23 = "%s read iic 1 err\n";
      }
    }
    else
    {
      v23 = "%s write iic 1 err\n";
    }

    sub_4B58C(str, 2048u, v23);
    applog(0, str, 0);

LABEL_xD13E:
    ++v11;
    pthread_mutex_unlock(&pic_mutex);
  }
  while ( v11 != 304 );

  v11 = reset_pic(v2);
  if ( !v11 )
  {
    return v11;
  }

LABEL_xD1A2:
  v25 = "%s: reset pic error!\n\n";

LABEL_xD18C:
  sub_4B58C(str, 2048u, v25);
  applog(0, str, 0);
  return v11;
}
