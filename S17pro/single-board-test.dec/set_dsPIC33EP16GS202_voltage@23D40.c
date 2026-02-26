// local variable allocation has failed, the output may be wrong!
int __fastcall set_dsPIC33EP16GS202_voltage(
        unsigned int which_chain,
        unsigned __int8 which_i2c,
        unsigned __int8 voltage)
{
  unsigned __int8 v3; // r8
  __int16 v4; // r5
  int v5; // r6
  int v6; // r6
  unsigned __int8 *v7; // r4
  int v8; // r0
  unsigned int v9; // r5
  int v10; // t1
  int v11; // r6
  int v12; // r4
  unsigned __int8 send_data[9]; // [sp+4h] [bp-Ch] BYREF

  v3 = which_chain;
  v4 = voltage;
  v5 = which_i2c << 26;
  printf("\n--- %s\n", "set_dsPIC33EP16GS202_voltage");
  *(_DWORD *)&send_data[4] = (unsigned __int8)v4;
  send_data[8] = v4 + 23;
  send_data[7] = (unsigned __int16)(v4 + 23) >> 8;
  send_data[0] = 85;
  send_data[1] = -86;
  v7 = send_data;
  send_data[2] = 7;
  send_data[3] = 16;
  pthread_mutex_lock(&i2c_mutex);
  v8 = 85;
  v6 = v5 | 0x400000;
  v9 = v6 | (v3 << 16);
  while ( 1 )
  {
    i2c_write(v8 | v9);
    if ( &send_data[8] == v7 )
    {
      break;
    }

    v10 = *++v7;
    v8 = v10;
  }

  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  v11 = i2c_read(v6 | (v3 << 16));
  v12 = i2c_read(v9);
  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  if ( v11 == 16 && v12 == 1 )
  {
    printf("\n--- %s ok\n\n", "set_dsPIC33EP16GS202_voltage");
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "set_dsPIC33EP16GS202_voltage",
      v11,
      v12);
    return 0;
  }
}
