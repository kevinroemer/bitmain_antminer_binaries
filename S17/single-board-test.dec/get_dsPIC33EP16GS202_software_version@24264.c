int __fastcall get_dsPIC33EP16GS202_software_version(
        unsigned int which_i2c,
        unsigned __int8 which_chain,
        unsigned __int8 *version)
{
  unsigned __int8 *v4; // r4
  unsigned int v5; // r5
  int i; // r0
  int v7; // t1
  unsigned __int8 *v8; // r4
  int v9; // r5
  int v10; // r4
  int v11; // r6
  __int64 v12; // r8
  bool v13; // zf
  unsigned __int8 read_back_data[5]; // [sp+10h] [bp-10h] BYREF
  char v16; // [sp+15h] [bp-Bh] BYREF
  unsigned __int8 send_data[6]; // [sp+18h] [bp-8h] BYREF

  send_data[1] = -86;
  *(_DWORD *)read_back_data = 255;
  *(_WORD *)&send_data[4] = 6912;
  read_back_data[4] = 0;
  send_data[0] = 85;
  v4 = send_data;
  send_data[2] = 4;
  v5 = (which_chain << 16) | 0x400000 | (which_i2c << 26);
  send_data[3] = 23;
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
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  do
  {
    *v8++ = i2c_read(v5);
  }
  while ( v8 != (unsigned __int8 *)&v16 );

  pthread_mutex_unlock(&i2c_mutex);
  usleep((__useconds_t)&gBM1397_MISC_CONTROL_reg);
  v9 = read_back_data[0];
  v10 = read_back_data[1];
  v11 = read_back_data[2];
  LODWORD(v12) = read_back_data[3];
  HIDWORD(v12) = read_back_data[4];
  printf(
    "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x, read"
    "_back_data[4] = 0x%x\n",
    "get_dsPIC33EP16GS202_software_version",
    read_back_data[0],
    read_back_data[1],
    read_back_data[2],
    read_back_data[3],
    read_back_data[4]);
  v13 = v10 == 23;
  if ( v10 == 23 )
  {
    v13 = v9 == 5;
  }

  if ( v13 )
  {
    if ( v12 == __PAIR64__((unsigned __int8)(v11 + 28), (unsigned __int8)((unsigned __int16)(v11 + 28) >> 8)) )
    {
      *version = v11;
      printf("\n--- %s ok, version = 0x%02x\n\n", "get_dsPIC33EP16GS202_software_version", v11);
      return 1;
    }
    else
    {
      printf("\n--- %s failed! crc = 0x%04x\n\n", "get_dsPIC33EP16GS202_software_version", v11 + 28);
      return 0;
    }
  }
  else
  {
    printf("\n--- %s failed!\n\n", "get_dsPIC33EP16GS202_software_version");
    return 0;
  }
}
