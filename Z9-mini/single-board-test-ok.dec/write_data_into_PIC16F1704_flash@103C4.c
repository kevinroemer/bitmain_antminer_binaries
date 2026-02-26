int __fastcall write_data_into_PIC16F1704_flash(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // r4
  int v7; // [sp+Ch] [bp+Ch]
  char v8; // [sp+10h] [bp+10h]
  char v9; // [sp+11h] [bp+11h]
  _WORD v10[5]; // [sp+14h] [bp+14h]
  char v11; // [sp+1Eh] [bp+1Eh]
  unsigned __int8 i; // [sp+1Fh] [bp+1Fh]

  v11 = 4;
  v10[2] = 2304;
  v10[0] = 255;
  v7 = 84191829;
  v10[4] = 9;
  v8 = 0;
  v9 = 9;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a1, a2, *((_BYTE *)&v7 + i));
  }

  usleep(200000u);
  for ( i = 0; i <= 1u; ++i )
  {
    v2 = i;
    *((_BYTE *)v10 + v2) = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(200000u);
  if ( LOBYTE(v10[0]) == 5 && HIBYTE(v10[0]) == 1 )
  {
    printf("\n--- %s ok\n\n", "write_data_into_PIC16F1704_flash");
    return 1;
  }
  else
  {
    printf(
      "\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n",
      "write_data_into_PIC16F1704_flash",
      LOBYTE(v10[0]),
      HIBYTE(v10[0]));
    return 0;
  }
}
