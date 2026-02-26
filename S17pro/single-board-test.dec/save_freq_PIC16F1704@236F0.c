int __fastcall save_freq_PIC16F1704(unsigned int which_chain, unsigned __int8 which_i2c, unsigned __int16 freq)
{
  int v3; // r6
  int v4; // r8
  int v5; // r6
  unsigned __int8 *v6; // r4
  int v7; // r0
  unsigned int v8; // r5
  int v9; // t1
  int v10; // r6
  int v11; // r4
  unsigned __int8 send_data[8]; // [sp+0h] [bp-8h] BYREF

  send_data[5] = freq;
  v3 = which_i2c << 26;
  v4 = (unsigned __int8)which_chain;
  send_data[4] = HIBYTE(freq);
  send_data[6] = (unsigned __int16)((unsigned __int8)freq + HIBYTE(freq) + 42) >> 8;
  send_data[7] = freq + HIBYTE(freq) + 42;
  send_data[0] = 85;
  v6 = send_data;
  send_data[1] = -86;
  send_data[2] = 6;
  send_data[3] = 36;
  pthread_mutex_lock(&i2c_mutex);
  v7 = 85;
  v5 = v3 | 0xA00000;
  v8 = v5 | (v4 << 16);
  while ( 1 )
  {
    i2c_write(v7 | v8);
    if ( &send_data[7] == v6 )
    {
      break;
    }

    v9 = *++v6;
    v7 = v9;
  }

  usleep(300000u);
  v10 = i2c_read(v5 | (v4 << 16));
  v11 = i2c_read(v8);
  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  if ( v10 == 36 && v11 == 1 )
  {
    printf("\n--- %s ok\n\n", "save_freq_PIC16F1704");
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "save_freq_PIC16F1704",
      v10,
      v11);
    return 0;
  }
}
