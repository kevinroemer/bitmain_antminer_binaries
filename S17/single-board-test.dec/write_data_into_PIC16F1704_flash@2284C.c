int __fastcall write_data_into_PIC16F1704_flash(unsigned int which_i2c, unsigned __int8 which_chain)
{
  int v3; // r6
  unsigned __int8 *v4; // r4
  int v5; // r0
  unsigned int v6; // r5
  int v7; // t1
  int v8; // r6
  int v9; // r4
  unsigned __int8 send_data[6]; // [sp+0h] [bp-8h] BYREF

  v3 = which_chain << 16;
  *(_WORD *)&send_data[4] = 2304;
  send_data[1] = -86;
  send_data[0] = 85;
  v4 = send_data;
  send_data[2] = 4;
  send_data[3] = 5;
  pthread_mutex_lock(&i2c_mutex);
  v5 = 85;
  v6 = v3 | 0xA00000 | (which_i2c << 26);
  while ( 1 )
  {
    i2c_write(v5 | v6);
    if ( &send_data[5] == v4 )
    {
      break;
    }

    v7 = *++v4;
    v5 = v7;
  }

  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  v8 = i2c_read(v3 | 0xA00000 | (which_i2c << 26));
  v9 = i2c_read(v6);
  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  if ( v8 == 5 && v9 == 1 )
  {
    printf("\n--- %s ok\n\n", "write_data_into_PIC16F1704_flash");
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "write_data_into_PIC16F1704_flash",
      v8,
      v9);
    return 0;
  }
}
