int __fastcall set_dsPIC33EP16GS202_threshold_voltage(
        unsigned int which_chain,
        unsigned __int8 which_i2c,
        unsigned __int16 vol,
        unsigned __int16 vol1,
        unsigned __int16 vol2,
        unsigned __int16 vol3,
        unsigned __int16 vol_p)
{
  int v7; // r10
  int v8; // r11
  int v9; // r8
  int v10; // r6
  __int16 v11; // r1
  bool v12; // r10
  bool v13; // r11
  unsigned __int8 v14; // r12
  unsigned __int8 v15; // r1
  unsigned __int8 *v16; // r4
  int v17; // r0
  unsigned int v18; // r5
  int v19; // t1
  int v20; // r6
  int v21; // r4
  unsigned __int8 send_data[16]; // [sp+0h] [bp-14h] BYREF

  v7 = vol;
  v8 = vol1;
  *(_DWORD *)send_data = 0;
  v9 = (unsigned __int8)which_chain;
  *(_DWORD *)&send_data[12] = 0;
  v10 = (which_i2c << 26) | 0x400000;
  printf("\n--- %s\n", "set_dsPIC33EP16GS202_threshold_voltage");
  *(_DWORD *)&send_data[4] = BYTE1(v7);
  *(_DWORD *)&send_data[8] = HIBYTE(vol2);
  v11 = vol_p + 65 + vol3 + vol2 + v8 + v7;
  v12 = v7 != 0;
  send_data[6] = BYTE1(v8);
  v13 = v8 != 0;
  v14 = vol2;
  send_data[14] = HIBYTE(v11);
  if ( vol2 )
  {
    v14 = 1;
  }

  send_data[15] = v11;
  v15 = vol_p;
  if ( vol_p )
  {
    v15 = 1;
  }

  send_data[9] = v14;
  send_data[10] = HIBYTE(vol3);
  send_data[0] = 85;
  v16 = send_data;
  send_data[5] = v12;
  send_data[7] = v13;
  send_data[11] = vol3 != 0;
  send_data[12] = HIBYTE(vol_p);
  send_data[13] = v15;
  send_data[1] = -86;
  send_data[2] = 14;
  send_data[3] = 51;
  pthread_mutex_lock(&i2c_mutex);
  v17 = 85;
  v18 = v10 | ((unsigned __int8)v9 << 16);
  while ( 1 )
  {
    i2c_write(v17 | v18);
    if ( &send_data[15] == v16 )
    {
      break;
    }

    v19 = *++v16;
    v17 = v19;
  }

  usleep(100000u);
  v20 = i2c_read(v10 | (v9 << 16));
  v21 = i2c_read(v18);
  pthread_mutex_unlock(&i2c_mutex);
  if ( v20 == 51 && v21 == 1 )
  {
    printf("\n--- %s ok\n\n", "set_dsPIC33EP16GS202_threshold_voltage");
    usleep(500000u);
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "set_dsPIC33EP16GS202_threshold_voltage",
      v20,
      v21);
    return 0;
  }
}
