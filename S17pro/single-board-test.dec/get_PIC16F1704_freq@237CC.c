int __fastcall get_PIC16F1704_freq(unsigned int which_chain, unsigned __int8 which_i2c, unsigned __int16 *freq)
{
  unsigned __int8 *v4; // r4
  unsigned int v5; // r5
  int i; // r0
  int v7; // t1
  unsigned __int8 *v8; // r4
  int v9; // r5
  int v10; // r4
  int v11; // r8
  int v12; // r6
  int v13; // r9
  int v14; // r10
  bool v15; // zf
  int v17; // r2
  int v18; // r2
  unsigned __int8 read_back_data[6]; // [sp+10h] [bp-10h] BYREF
  char v20; // [sp+16h] [bp-Ah] BYREF
  unsigned __int8 send_data[8]; // [sp+18h] [bp-8h] BYREF

  send_data[1] = -86;
  *(_DWORD *)read_back_data = 255;
  send_data[5] = 41;
  *(_WORD *)&read_back_data[4] = 0;
  v4 = send_data;
  send_data[0] = 85;
  v5 = (which_i2c << 26) | 0xA00000 | ((unsigned __int8)which_chain << 16);
  send_data[2] = 4;
  strcpy((char *)&send_data[3], "%");
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 85; ; i = v7 )
  {
    i2c_write(i | v5);
    if ( v4 == &send_data[5] )
    {
      break;
    }

    v7 = *++v4;
  }

  v8 = read_back_data;
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
  do
  {
    *v8++ = i2c_read(v5);
  }
  while ( v8 != (unsigned __int8 *)&v20 );

  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  v9 = read_back_data[0];
  v10 = read_back_data[1];
  v11 = read_back_data[2];
  v12 = read_back_data[3];
  v13 = read_back_data[4];
  v14 = read_back_data[5];
  printf(
    "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x, read"
    "_back_data[4] = 0x%x, read_back_data[5] = 0x%x\n",
    "get_PIC16F1704_freq",
    read_back_data[0],
    read_back_data[1],
    read_back_data[2],
    read_back_data[3],
    read_back_data[4],
    read_back_data[5]);
  v15 = v10 == 37;
  if ( v10 == 37 )
  {
    v15 = v9 == 6;
  }

  if ( v15 )
  {
    v17 = v11 + v12 + 43;
    if ( BYTE1(v17) == v13 && v14 == (unsigned __int8)v17 )
    {
      v18 = v12 | (v11 << 8);
      *freq = v18;
      printf("\n--- %s ok, freq = %d\n\n", "get_PIC16F1704_freq", v18);
      return 1;
    }
    else
    {
      printf("\n--- %s failed! crc = 0x%04x\n\n", "get_PIC16F1704_freq", v17);
      return 0;
    }
  }
  else
  {
    printf("\n--- %s failed!\n\n", "get_PIC16F1704_freq");
    return 0;
  }
}
