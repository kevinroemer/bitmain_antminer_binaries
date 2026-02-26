int __fastcall write_hash_ID_PIC16F1704(unsigned int which_chain, unsigned __int8 which_i2c, unsigned __int8 *buf)
{
  unsigned __int8 v3; // r7
  unsigned __int8 *v4; // r0
  __int16 v5; // r3
  unsigned __int8 *v6; // r2
  unsigned __int8 *v7; // r4
  __int16 v8; // t1
  unsigned __int8 *v9; // r4
  unsigned __int8 v10; // t1
  unsigned int v11; // r5
  unsigned __int8 *v12; // r4
  int v13; // t1
  int v14; // r6
  int v15; // r4
  char v17; // [sp+3h] [bp-19h] BYREF
  unsigned __int8 send_data[20]; // [sp+4h] [bp-18h] BYREF

  v3 = which_chain;
  v4 = buf - 1;
  v5 = 34;
  v6 = buf + 11;
  v7 = v4;
  memset(&send_data[4], 0, 12);
  do
  {
    v8 = *++v7;
    v5 += v8;
  }
  while ( v7 != v6 );

  send_data[0] = 85;
  send_data[1] = -86;
  send_data[2] = 16;
  send_data[3] = 18;
  v9 = &send_data[3];
  do
  {
    v10 = *++v4;
    *++v9 = v10;
  }
  while ( v6 != v4 );

  send_data[16] = HIBYTE(v5);
  send_data[17] = v5;
  v11 = (which_i2c << 26) | 0xA00000 | (v3 << 16);
  v12 = (unsigned __int8 *)&v17;
  pthread_mutex_lock(&i2c_mutex);
  do
  {
    v13 = *++v12;
    i2c_write(v13 | v11);
  }
  while ( &send_data[17] != v12 );

  usleep(400000u);
  v14 = i2c_read(v11);
  v15 = i2c_read(v11);
  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  if ( v14 == 18 && v15 == 1 )
  {
    printf("\n--- %s ok\n\n", "write_hash_ID_PIC16F1704");
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "write_hash_ID_PIC16F1704",
      v14,
      v15);
    return 0;
  }
}
