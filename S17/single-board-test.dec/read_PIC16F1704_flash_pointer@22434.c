int __fastcall read_PIC16F1704_flash_pointer(
        unsigned int which_i2c,
        unsigned __int8 which_chain,
        unsigned __int8 *flash_addr_h,
        unsigned __int8 *flash_addr_l)
{
  unsigned __int8 *v6; // r4
  unsigned int v7; // r5
  int i; // r0
  int v9; // t1
  unsigned __int8 *v10; // r4
  int v12; // r2
  __int16 v13; // r3
  unsigned __int8 read_back_data[6]; // [sp+10h] [bp-14h] BYREF
  char v15; // [sp+16h] [bp-Eh] BYREF
  unsigned __int8 send_data[6]; // [sp+18h] [bp-Ch] BYREF

  send_data[2] = 4;
  *(_DWORD *)read_back_data = 255;
  v6 = send_data;
  *(_WORD *)&send_data[4] = 3072;
  v7 = (which_chain << 16) | 0xA00000 | (which_i2c << 26);
  *(_WORD *)&read_back_data[4] = 0;
  send_data[0] = 85;
  send_data[1] = -86;
  send_data[3] = 8;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 85; ; i = v9 )
  {
    i2c_write(i | v7);
    if ( v6 == &send_data[5] )
    {
      break;
    }

    v9 = *++v6;
  }

  v10 = read_back_data;
  usleep((__useconds_t)&loc_186A0);
  do
  {
    *v10++ = i2c_read(v7);
  }
  while ( &v15 != (char *)v10 );

  pthread_mutex_unlock(&i2c_mutex);
  if ( read_back_data[1] == 8 && read_back_data[0] == 6 )
  {
    v12 = read_back_data[3];
    v13 = read_back_data[2] + read_back_data[3] + 14;
    if ( HIBYTE(v13) == read_back_data[4] && (unsigned __int8)v13 == read_back_data[5] )
    {
      *flash_addr_h = read_back_data[2];
      *flash_addr_l = v12;
      printf(
        "\n--- %s ok! flash_addr_h = 0x%02x, flash_addr_l = 0x%02x\n\n",
        "read_PIC16F1704_flash_pointer",
        *flash_addr_h,
        v12);
      return 1;
    }
    else
    {
      printf(
        "\n"
        "--- %s failed! read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] ="
        " 0x%x, read_back_data[4] = 0x%x, read_back_data[5] = 0x%x\n"
        "\n",
        "read_PIC16F1704_flash_pointer",
        6,
        8,
        read_back_data[2],
        read_back_data[3],
        read_back_data[4],
        read_back_data[5]);
      return 0;
    }
  }
  else
  {
    printf(
      "\n"
      "--- %s failed! read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0"
      "x%x, read_back_data[4] = 0x%x, read_back_data[5] = 0x%x\n"
      "\n",
      "read_PIC16F1704_flash_pointer",
      read_back_data[0],
      read_back_data[1],
      read_back_data[2],
      read_back_data[3],
      read_back_data[4],
      read_back_data[5]);
    return 0;
  }
}
