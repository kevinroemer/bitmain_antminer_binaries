int __fastcall dsPIC33EP16GS202_erase_pic_app_program(unsigned int which_chain, unsigned __int8 which_i2c)
{
  unsigned __int8 v2; // r8
  int v3; // r6
  int v4; // r6
  unsigned __int8 *v5; // r4
  int v6; // r0
  int v7; // t1
  int v8; // r4
  int v9; // r5
  bool v10; // zf
  unsigned __int8 send_data[8]; // [sp+0h] [bp-8h] BYREF

  v2 = which_chain;
  v3 = which_i2c;
  printf("\n--- %s\n", "dsPIC33EP16GS202_erase_pic_app_program");
  printf("--- %s: crc_data[0] = 0x%x, crc_data[1] = 0x%x\n", "dsPIC33EP16GS202_erase_pic_app_program", 0, 13);
  send_data[1] = -86;
  send_data[0] = 85;
  v5 = send_data;
  send_data[2] = 4;
  strcpy((char *)&send_data[3], "\t");
  send_data[5] = 13;
  pthread_mutex_lock(&i2c_mutex);
  v6 = 85;
  v4 = (v3 << 26) | 0x400000;
  while ( 1 )
  {
    i2c_write(v6 | v4 | (v2 << 16));
    if ( &send_data[5] == v5 )
    {
      break;
    }

    v7 = *++v5;
    v6 = v7;
  }

  usleep(100000u);
  v8 = i2c_read(v4 | (v2 << 16));
  v9 = i2c_read(v4 | (v2 << 16));
  pthread_mutex_unlock(&i2c_mutex);
  printf(
    "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x\n",
    "dsPIC33EP16GS202_erase_pic_app_program",
    v8,
    v9);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  v10 = v8 == 9;
  if ( v8 == 9 )
  {
    v10 = v9 == 1;
  }

  if ( v10 )
  {
    printf("\n--- %s ok\n\n", "dsPIC33EP16GS202_erase_pic_app_program");
    return 1;
  }
  else
  {
    printf("\n--- %s failed!\n\n", "dsPIC33EP16GS202_erase_pic_app_program");
    return 0;
  }
}
