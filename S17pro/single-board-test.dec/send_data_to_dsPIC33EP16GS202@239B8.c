int __fastcall send_data_to_dsPIC33EP16GS202(unsigned int which_i2c, unsigned __int8 which_chain, unsigned __int8 *buf)
{
  unsigned __int8 *v3; // r4
  unsigned __int8 *v5; // r2
  unsigned __int8 *v6; // r0
  __int16 v7; // r3
  __int16 v8; // t1
  unsigned __int8 *v9; // r2
  unsigned __int8 v10; // t1
  unsigned __int8 *v11; // r4
  unsigned int v12; // r5
  int v13; // t1
  int v14; // r6
  int v15; // r4
  char v17; // [sp+0h] [bp-1Dh] BYREF
  unsigned __int8 send_data[24]; // [sp+1h] [bp-1Ch] BYREF

  v3 = buf - 1;
  v5 = buf + 15;
  v6 = v3;
  v7 = 22;
  memset(&send_data[4], 0, 16);
  do
  {
    v8 = *++v6;
    v7 += v8;
  }
  while ( v6 != v5 );

  send_data[0] = 85;
  send_data[1] = -86;
  send_data[2] = 20;
  send_data[3] = 2;
  v9 = &send_data[3];
  do
  {
    v10 = *++v3;
    *++v9 = v10;
  }
  while ( v9 != &send_data[19] );

  send_data[20] = HIBYTE(v7);
  send_data[21] = v7;
  v11 = (unsigned __int8 *)&v17;
  v12 = (which_chain << 16) | 0x400000 | (which_i2c << 26);
  pthread_mutex_lock(&i2c_mutex);
  do
  {
    v13 = *++v11;
    i2c_write(v13 | v12);
  }
  while ( &send_data[21] != v11 );

  usleep(100000u);
  v14 = i2c_read(v12);
  v15 = i2c_read(v12);
  pthread_mutex_unlock(&i2c_mutex);
  if ( v14 == 2 && v15 == 1 )
  {
    printf("\n--- %s ok\n\n", "send_data_to_dsPIC33EP16GS202");
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "send_data_to_dsPIC33EP16GS202",
      v14,
      v15);
    return 0;
  }
}
