int __fastcall read_temperature_offset_PIC16F1704(
        unsigned int which_i2c,
        unsigned __int8 which_chain,
        unsigned __int8 *buf)
{
  unsigned __int8 *v3; // r6
  unsigned int v4; // r5
  int i; // r0
  int v6; // t1
  unsigned __int8 *v7; // r4
  __int16 v8; // r6
  __int16 v9; // r10
  __int16 v10; // r9
  __int16 v11; // r8
  __int16 v12; // r7
  int v13; // r11
  int v14; // r5
  bool v15; // zf
  unsigned int v17; // r2
  unsigned __int8 v18; // r7
  unsigned __int8 *v19; // r2
  unsigned __int8 *j; // r1
  unsigned __int8 v21; // t1
  int v22; // [sp+2Ch] [bp-34h]
  __int16 v23; // [sp+34h] [bp-2Ch]
  int v24; // [sp+38h] [bp-28h]
  __int16 v25; // [sp+3Ch] [bp-24h]
  __int16 v26; // [sp+40h] [bp-20h]
  unsigned __int8 send_data[8]; // [sp+4Ch] [bp-14h] BYREF
  unsigned __int8 read_back_data[12]; // [sp+54h] [bp-Ch] BYREF
  char v30; // [sp+60h] [bp+0h] BYREF

  send_data[1] = -86;
  *(_DWORD *)read_back_data = 255;
  send_data[5] = 39;
  *(_DWORD *)&read_back_data[4] = 0;
  *(_DWORD *)&read_back_data[8] = 0;
  send_data[0] = 85;
  send_data[2] = 4;
  v3 = send_data;
  strcpy((char *)&send_data[3], "#");
  v4 = (which_chain << 16) | 0xA00000 | (which_i2c << 26);
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 85; ; i = v6 )
  {
    i2c_write(i | v4);
    if ( &send_data[5] == v3 )
    {
      break;
    }

    v6 = *++v3;
  }

  v7 = read_back_data;
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  do
  {
    *v7++ = i2c_read(v4);
  }
  while ( v7 != (unsigned __int8 *)&v30 );

  pthread_mutex_unlock(&i2c_mutex);
  v8 = read_back_data[3];
  v9 = read_back_data[4];
  v23 = read_back_data[2];
  v25 = read_back_data[7];
  v10 = read_back_data[5];
  v11 = read_back_data[6];
  v12 = read_back_data[9];
  v13 = read_back_data[10];
  v14 = read_back_data[11];
  v22 = read_back_data[1];
  v24 = read_back_data[0];
  v26 = read_back_data[8];
  printf(
    "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x,     "
    "    read_back_data[4] = 0x%x, read_back_data[5] = 0x%x, read_back_data[6] = 0x%x, read_back_data[7] = 0x%x,         "
    "read_back_data[8] = 0x%x, read_back_data[9] = 0x%x, read_back_data[10] = 0x%x, read_back_data[11] = 0x%x\n",
    "read_temperature_offset_PIC16F1704",
    read_back_data[0],
    read_back_data[1],
    read_back_data[2],
    read_back_data[3],
    read_back_data[4],
    read_back_data[5],
    read_back_data[6],
    read_back_data[7],
    read_back_data[8],
    read_back_data[9],
    read_back_data[10],
    read_back_data[11]);
  v15 = v24 == 12;
  if ( v24 == 12 )
  {
    v15 = v22 == 35;
  }

  if ( v15 )
  {
    v17 = (unsigned __int16)(v8 + v23 + 47 + v9 + v10 + v11 + v25 + v26 + v12);
    if ( v13 == v17 >> 8 && v14 == (unsigned __int8)(v8 + v23 + 47 + v9 + v10 + v11 + v25 + v26 + v12) )
    {
      v18 = v23;
      v19 = buf - 1;
      for ( j = &read_back_data[2]; ; ++j )
      {
        *++v19 = v18;
        if ( buf + 7 == v19 )
        {
          break;
        }

        v21 = j[1];
        v18 = v21;
      }

      printf("\n--- %s ok\n\n", "read_temperature_offset_PIC16F1704");
      return 1;
    }
    else
    {
      printf("\n--- %s failed! crc = 0x%04x\n\n", "read_temperature_offset_PIC16F1704", v17);
      return 0;
    }
  }
  else
  {
    printf("\n--- %s failed!\n\n", "read_temperature_offset_PIC16F1704");
    return 0;
  }
}
