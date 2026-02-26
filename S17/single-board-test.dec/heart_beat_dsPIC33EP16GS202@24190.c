int __fastcall heart_beat_dsPIC33EP16GS202(unsigned int which_chain, unsigned __int8 which_i2c)
{
  unsigned __int8 *v2; // r4
  unsigned int v3; // r5
  int i; // r0
  int v5; // t1
  unsigned __int8 *v6; // r4
  unsigned __int8 read_back_data[6]; // [sp+0h] [bp-14h] BYREF
  char v9; // [sp+6h] [bp-Eh] BYREF
  unsigned __int8 send_data[6]; // [sp+8h] [bp-Ch] BYREF

  send_data[1] = -86;
  *(_WORD *)&send_data[4] = 6656;
  memset(read_back_data, 0, sizeof(read_back_data));
  send_data[0] = 85;
  v2 = send_data;
  send_data[2] = 4;
  v3 = (which_i2c << 26) | 0x400000 | ((unsigned __int8)which_chain << 16);
  send_data[3] = 22;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 85; ; i = v5 )
  {
    i2c_write(i | v3);
    if ( v2 == &send_data[5] )
    {
      break;
    }

    v5 = *++v2;
  }

  v6 = read_back_data;
  usleep((__useconds_t)&loc_186A0);
  do
  {
    *v6++ = i2c_read(v3);
  }
  while ( &v9 != (char *)v6 );

  pthread_mutex_unlock(&i2c_mutex);
  if ( read_back_data[1] == 22 && read_back_data[2] == 1 )
  {
    printf("\n--- %s ok\n\n", "heart_beat_dsPIC33EP16GS202");
    return 1;
  }
  else
  {
    printf("\n--- %s failed!\n\n", "heart_beat_dsPIC33EP16GS202");
    return 0;
  }
}
