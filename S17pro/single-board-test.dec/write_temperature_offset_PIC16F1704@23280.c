int __fastcall write_temperature_offset_PIC16F1704(
        unsigned int which_i2c,
        unsigned __int8 which_chain,
        unsigned __int8 *buf)
{
  unsigned __int8 *v4; // r0
  __int16 v5; // r3
  unsigned __int8 *v6; // r2
  unsigned __int8 *v7; // r4
  int v8; // r6
  __int16 v9; // t1
  unsigned __int8 *v10; // r1
  unsigned __int8 v11; // t1
  unsigned __int8 *v12; // r4
  unsigned int v13; // r5
  int v14; // t1
  int v15; // r6
  int v16; // r4
  char v18; // [sp+0h] [bp-15h] BYREF
  unsigned __int8 send_data[14]; // [sp+1h] [bp-14h] BYREF

  v4 = buf - 1;
  v5 = 46;
  v6 = buf + 7;
  v7 = v4;
  v8 = which_chain;
  *(_DWORD *)&send_data[4] = 0;
  *(_DWORD *)&send_data[8] = 0;
  do
  {
    v9 = *++v7;
    v5 += v9;
  }
  while ( v7 != v6 );

  send_data[0] = 85;
  send_data[1] = -86;
  send_data[2] = 12;
  send_data[3] = 34;
  v10 = &send_data[3];
  do
  {
    v11 = *++v4;
    *++v10 = v11;
  }
  while ( v6 != v4 );

  send_data[12] = HIBYTE(v5);
  send_data[13] = v5;
  v12 = (unsigned __int8 *)&v18;
  v13 = (v8 << 16) | 0xA00000 | (which_i2c << 26);
  pthread_mutex_lock(&i2c_mutex);
  do
  {
    v14 = *++v12;
    i2c_write(v14 | v13);
  }
  while ( &send_data[13] != v12 );

  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  v15 = i2c_read(v13);
  v16 = i2c_read(v13);
  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  if ( v15 == 34 && v16 == 1 )
  {
    printf("\n--- %s ok\n\n", "write_temperature_offset_PIC16F1704");
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "write_temperature_offset_PIC16F1704",
      v15,
      v16);
    return 0;
  }
}
