int __fastcall read_hash_id_PIC16F1704(unsigned int which_i2c, unsigned __int8 which_chain, unsigned __int8 *buf)
{
  unsigned __int8 *v3; // r6
  unsigned int v4; // r5
  int i; // r0
  int v6; // t1
  unsigned __int8 *v7; // r4
  __int16 v8; // r5
  __int16 v9; // r6
  int v10; // r7
  int v11; // r8
  __int16 v12; // r11
  __int16 v13; // r9
  int v14; // r10
  bool v15; // zf
  unsigned int v17; // r2
  unsigned __int8 *v18; // r1
  unsigned __int8 *v19; // r3
  char v20; // t1
  __int16 v21; // [sp+38h] [bp-40h]
  __int16 v22; // [sp+3Ch] [bp-3Ch]
  __int16 v23; // [sp+40h] [bp-38h]
  __int16 v24; // [sp+44h] [bp-34h]
  __int16 v25; // [sp+48h] [bp-30h]
  __int16 v26; // [sp+4Ch] [bp-2Ch]
  __int16 v27; // [sp+50h] [bp-28h]
  int v28; // [sp+54h] [bp-24h]
  __int16 v29; // [sp+58h] [bp-20h]
  unsigned __int8 send_data[6]; // [sp+60h] [bp-18h] BYREF
  char v32; // [sp+67h] [bp-11h] BYREF
  unsigned __int8 read_back_data[20]; // [sp+68h] [bp-10h] BYREF

  send_data[1] = -86;
  *(_DWORD *)read_back_data = 255;
  *(_WORD *)&send_data[4] = 5888;
  memset(&read_back_data[4], 0, 12);
  send_data[0] = 85;
  v3 = send_data;
  send_data[2] = 4;
  v4 = (which_chain << 16) | 0xA00000 | (which_i2c << 26);
  send_data[3] = 19;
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

  v7 = (unsigned __int8 *)&v32;
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  do
  {
    *++v7 = i2c_read(v4);
  }
  while ( &read_back_data[15] != v7 );

  pthread_mutex_unlock(&i2c_mutex);
  v23 = read_back_data[7];
  v21 = read_back_data[5];
  v24 = read_back_data[8];
  v25 = read_back_data[9];
  v22 = read_back_data[6];
  v8 = read_back_data[2];
  v9 = read_back_data[3];
  v26 = read_back_data[10];
  v10 = read_back_data[0];
  v11 = read_back_data[1];
  v29 = read_back_data[4];
  v12 = read_back_data[11];
  v13 = read_back_data[12];
  v27 = read_back_data[13];
  v14 = read_back_data[14];
  v28 = read_back_data[15];
  printf(
    "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x,     "
    "   read_back_data[4] = 0x%x, read_back_data[5] = 0x%x, read_back_data[6] = 0x%x, read_back_data[7] = 0x%x,        re"
    "ad_back_data[8] = 0x%x, read_back_data[9] = 0x%x, read_back_data[10] = 0x%x, read_back_data[11] = 0x%x,        read_"
    "back_data[12] = 0x%x, read_back_data[13] = 0x%x, read_back_data[14] = 0x%x, read_back_data[15] = 0x%x\n",
    "read_hash_id_PIC16F1704",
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
    read_back_data[11],
    read_back_data[12],
    read_back_data[13],
    read_back_data[14],
    read_back_data[15]);
  v15 = v10 == 16;
  if ( v10 == 16 )
  {
    v15 = v11 == 19;
  }

  if ( v15 )
  {
    v17 = (unsigned __int16)(v29 + v8 + v9 + 35 + v21 + v22 + v23 + v24 + v25 + v26 + v12 + v13 + v27);
    if ( v14 == v17 >> 8
      && v28 == (unsigned __int8)(v29 + v8 + v9 + 35 + v21 + v22 + v23 + v24 + v25 + v26 + v12 + v13 + v27) )
    {
      v18 = &read_back_data[2];
      v19 = buf - 1;
      while ( 1 )
      {
        *++v19 = v8;
        if ( buf + 11 == v19 )
        {
          break;
        }

        v20 = *++v18;
        LOBYTE(v8) = v20;
      }

      printf("\n--- %s ok\n\n", "read_hash_id_PIC16F1704");
      return 1;
    }
    else
    {
      printf("\n--- %s failed! crc = 0x%04x\n\n", "read_hash_id_PIC16F1704", v17);
      return 0;
    }
  }
  else
  {
    printf("\n--- %s failed!\n\n", "read_hash_id_PIC16F1704");
    return 0;
  }
}
