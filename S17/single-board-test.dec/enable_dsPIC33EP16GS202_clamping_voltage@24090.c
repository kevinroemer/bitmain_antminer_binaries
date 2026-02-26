int __fastcall enable_dsPIC33EP16GS202_clamping_voltage(
        unsigned int which_chain,
        unsigned __int8 which_i2c,
        unsigned __int8 enable)
{
  unsigned __int8 v3; // r8
  int v4; // r6
  __int16 v5; // r4
  int v6; // r6
  unsigned __int8 *v7; // r4
  int v8; // r0
  unsigned int v9; // r5
  int v10; // t1
  int v11; // r6
  int v12; // r4
  unsigned __int8 send_data[8]; // [sp+0h] [bp-8h] BYREF

  v3 = which_chain;
  v4 = which_i2c;
  v5 = enable;
  memset(send_data, 0, 7);
  if ( enable )
  {
    printf("\n--- %s on\n", "enable_dsPIC33EP16GS202_clamping_voltage");
  }
  else
  {
    printf("\n--- %s off\n", "enable_dsPIC33EP16GS202_clamping_voltage");
  }

  send_data[5] = (unsigned __int16)(v5 + 54) >> 8;
  send_data[6] = v5 + 54;
  send_data[4] = v5;
  v7 = send_data;
  send_data[0] = 85;
  send_data[1] = -86;
  send_data[2] = 5;
  send_data[3] = 49;
  pthread_mutex_lock(&i2c_mutex);
  v8 = 85;
  v6 = (v4 << 26) | 0x400000;
  v9 = v6 | (v3 << 16);
  while ( 1 )
  {
    i2c_write(v8 | v9);
    if ( &send_data[6] == v7 )
    {
      break;
    }

    v10 = *++v7;
    v8 = v10;
  }

  usleep(100000u);
  v11 = i2c_read(v6 | (v3 << 16));
  v12 = i2c_read(v9);
  pthread_mutex_unlock(&i2c_mutex);
  if ( v11 == 49 && v12 == 1 )
  {
    printf("\n--- %s ok\n\n", "enable_dsPIC33EP16GS202_clamping_voltage");
    usleep(500000u);
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "enable_dsPIC33EP16GS202_clamping_voltage",
      v11,
      v12);
    return 0;
  }
}
