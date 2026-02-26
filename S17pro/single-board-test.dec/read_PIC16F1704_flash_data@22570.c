int __fastcall read_PIC16F1704_flash_data(unsigned int which_i2c, unsigned __int8 which_chain, unsigned __int8 *buf)
{
  unsigned __int8 *v3; // r6
  unsigned int v4; // r5
  int i; // r0
  int v6; // t1
  unsigned __int8 *v7; // r4
  int v8; // r7
  __int16 v9; // r4
  int v10; // r6
  __int16 v11; // r5
  __int16 v12; // r11
  __int16 v13; // r10
  __int16 v14; // r9
  __int16 v15; // r8
  bool v16; // zf
  unsigned int v18; // r2
  unsigned __int8 *v19; // r2
  unsigned __int8 *v20; // r3
  char v21; // t1
  __int16 v22; // [sp+4Ch] [bp-54h]
  __int16 v23; // [sp+50h] [bp-50h]
  __int16 v24; // [sp+54h] [bp-4Ch]
  __int16 v25; // [sp+58h] [bp-48h]
  __int16 v26; // [sp+5Ch] [bp-44h]
  __int16 v27; // [sp+60h] [bp-40h]
  __int16 v28; // [sp+64h] [bp-3Ch]
  __int16 v29; // [sp+68h] [bp-38h]
  __int16 v30; // [sp+6Ch] [bp-34h]
  int v31; // [sp+70h] [bp-30h]
  int v32; // [sp+74h] [bp-2Ch]
  __int16 v33; // [sp+78h] [bp-28h]
  unsigned __int8 send_data[6]; // [sp+84h] [bp-1Ch] BYREF
  char v36; // [sp+8Bh] [bp-15h] BYREF
  unsigned __int8 read_back_data[24]; // [sp+8Ch] [bp-14h] BYREF

  send_data[1] = -86;
  *(_DWORD *)read_back_data = 255;
  *(_WORD *)&send_data[4] = 1792;
  memset(&read_back_data[4], 0, 16);
  send_data[0] = 85;
  send_data[2] = 4;
  v3 = send_data;
  send_data[3] = 3;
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

  v7 = (unsigned __int8 *)&v36;
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
  do
  {
    *++v7 = i2c_read(v4);
  }
  while ( &read_back_data[19] != v7 );

  pthread_mutex_unlock(&i2c_mutex);
  v33 = read_back_data[8];
  v23 = read_back_data[10];
  v22 = read_back_data[9];
  v24 = read_back_data[11];
  v25 = read_back_data[12];
  v26 = read_back_data[13];
  v27 = read_back_data[14];
  v28 = read_back_data[15];
  v8 = read_back_data[1];
  v29 = read_back_data[16];
  v30 = read_back_data[17];
  v31 = read_back_data[18];
  v32 = read_back_data[19];
  v9 = read_back_data[2];
  v10 = read_back_data[0];
  v11 = read_back_data[3];
  v12 = read_back_data[4];
  v13 = read_back_data[5];
  v14 = read_back_data[6];
  v15 = read_back_data[7];
  printf(
    "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x,     "
    "    read_back_data[4] = 0x%x, read_back_data[5] = 0x%x, read_back_data[6] = 0x%x, read_back_data[7] = 0x%x,         "
    "read_back_data[8] = 0x%x, read_back_data[9] = 0x%x, read_back_data[10] = 0x%x, read_back_data[11] = 0x%x,         re"
    "ad_back_data[12] = 0x%x, read_back_data[13] = 0x%x, read_back_data[14] = 0x%x, read_back_data[15] = 0x%x,         re"
    "ad_back_data[16] = 0x%x, read_back_data[17] = 0x%x, read_back_data[18] = 0x%x, read_back_data[19] = 0x%x\n",
    "read_PIC16F1704_flash_data",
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
    read_back_data[15],
    read_back_data[16],
    read_back_data[17],
    read_back_data[18],
    read_back_data[19]);
  usleep(100000u);
  v16 = v10 == 20;
  if ( v10 == 20 )
  {
    v16 = v8 == 3;
  }

  if ( v16 )
  {
    v18 = (unsigned __int16)(v9
                           + v11
                           + 23
                           + v12
                           + v13
                           + v14
                           + v15
                           + v33
                           + v22
                           + v23
                           + v24
                           + v25
                           + v26
                           + v27
                           + v28
                           + v29
                           + v30);
    if ( v31 == v18 >> 8
      && v32 == (unsigned __int8)(v9
                                + v11
                                + 23
                                + v12
                                + v13
                                + v14
                                + v15
                                + v33
                                + v22
                                + v23
                                + v24
                                + v25
                                + v26
                                + v27
                                + v28
                                + v29
                                + v30) )
    {
      v19 = &read_back_data[2];
      v20 = buf - 1;
      while ( 1 )
      {
        *++v20 = v9;
        if ( v19 == &read_back_data[17] )
        {
          break;
        }

        v21 = *++v19;
        LOBYTE(v9) = v21;
      }

      printf("\n--- %s ok\n\n", "read_PIC16F1704_flash_data");
      return 1;
    }
    else
    {
      printf("\n--- %s failed! crc = 0x%04x\n\n", "read_PIC16F1704_flash_data", v18);
      return 0;
    }
  }
  else
  {
    printf("\n--- %s failed!\n\n", "read_PIC16F1704_flash_data");
    return 0;
  }
}
