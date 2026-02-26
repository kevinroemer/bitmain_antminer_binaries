int __fastcall reset_dsPIC33EP16GS202_pic(unsigned int which_chain, unsigned __int8 which_i2c)
{
  int v2; // r6
  int v3; // r8
  int v4; // r6
  unsigned __int8 *v5; // r4
  int v6; // r0
  unsigned int v7; // r5
  int v8; // t1
  int v9; // r6
  int v10; // r4
  unsigned __int8 send_data[6]; // [sp+0h] [bp-8h] BYREF

  v2 = which_i2c << 26;
  v3 = (unsigned __int8)which_chain;
  *(_WORD *)&send_data[4] = 2816;
  send_data[1] = -86;
  send_data[0] = 85;
  send_data[2] = 4;
  v5 = send_data;
  send_data[3] = 7;
  pthread_mutex_lock(&i2c_mutex);
  v6 = 85;
  v4 = v2 | 0x400000;
  v7 = v4 | (v3 << 16);
  while ( 1 )
  {
    i2c_write(v6 | v7);
    if ( &send_data[5] == v5 )
    {
      break;
    }

    v8 = *++v5;
    v6 = v8;
  }

  usleep(100000u);
  v9 = i2c_read(v4 | (v3 << 16));
  v10 = i2c_read(v7);
  pthread_mutex_unlock(&i2c_mutex);
  usleep(1000000u);
  if ( v9 == 7 && v10 == 1 )
  {
    printf("\n--- %s ok\n\n", "reset_dsPIC33EP16GS202_pic");
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "reset_dsPIC33EP16GS202_pic",
      v9,
      v10);
    return 0;
  }
}
