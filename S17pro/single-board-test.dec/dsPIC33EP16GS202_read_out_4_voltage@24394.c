int __fastcall dsPIC33EP16GS202_read_out_4_voltage(
        unsigned __int8 which_iic,
        unsigned __int8 which_chain,
        unsigned int *vol0,
        unsigned int *vol1,
        unsigned int *vol2,
        unsigned int *vol3)
{
  unsigned __int8 *v8; // r6
  unsigned int v9; // r5
  int i; // r0
  int v11; // t1
  unsigned __int8 *v12; // r4
  int v14; // lr
  int v15; // r3
  int v16; // r6
  unsigned int v17; // r2
  int v18; // r5
  unsigned int v19; // r5
  unsigned __int8 send_data[8]; // [sp+8h] [bp-1Ch] BYREF
  unsigned __int8 read_back_data[13]; // [sp+10h] [bp-14h] BYREF
  char v22; // [sp+1Dh] [bp-7h] BYREF

  send_data[2] = 4;
  send_data[5] = 44;
  memset(read_back_data, 0, sizeof(read_back_data));
  v8 = send_data;
  v9 = (which_chain << 16) | 0x400000 | (which_iic << 26);
  send_data[0] = 85;
  send_data[1] = -86;
  strcpy((char *)&send_data[3], "(");
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 85; ; i = v11 )
  {
    i2c_write(i | v9);
    if ( v8 == &send_data[5] )
    {
      break;
    }

    v11 = *++v8;
  }

  v12 = read_back_data;
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
  do
  {
    *v12++ = i2c_read(v9);
  }
  while ( &v22 != (char *)v12 );

  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  if ( read_back_data[1] == 40 && read_back_data[2] == 1 )
  {
    v14 = read_back_data[7];
    v15 = read_back_data[8];
    v16 = read_back_data[9];
    v17 = read_back_data[6] | (read_back_data[5] << 8);
    v18 = read_back_data[10];
    *vol0 = read_back_data[4] | (read_back_data[3] << 8);
    *vol1 = v17;
    v19 = v18 | (v16 << 8);
    *vol2 = v15 | (v14 << 8);
    *vol3 = v19;
    printf(
      "\n--- %s ADC0 = %d, ADC1 = %d, ADC2 = %d, ADC3 = %d\n",
      "dsPIC33EP16GS202_read_out_4_voltage",
      *vol0,
      *vol1,
      *vol2,
      v19);
    return 1;
  }
  else
  {
    printf("\n--- %s failed!\n\n", "dsPIC33EP16GS202_read_out_4_voltage");
    return 0;
  }
}
