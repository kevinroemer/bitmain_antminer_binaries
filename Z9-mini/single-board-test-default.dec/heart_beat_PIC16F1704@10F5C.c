int __fastcall heart_beat_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // r4
  int v7; // [sp+8h] [bp+8h]
  char v8; // [sp+Ch] [bp+Ch]
  char v9; // [sp+Dh] [bp+Dh]
  int v10; // [sp+10h] [bp+10h]
  __int16 v11; // [sp+14h] [bp+14h]
  __int16 v12; // [sp+18h] [bp+18h]
  __int16 v13; // [sp+1Ch] [bp+1Ch]
  char v14; // [sp+1Eh] [bp+1Eh]
  unsigned __int8 i; // [sp+1Fh] [bp+1Fh]

  v14 = 4;
  v12 = 6656;
  v10 = 255;
  v11 = 0;
  v7 = 369404501;
  v13 = 26;
  v8 = 0;
  v9 = 26;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a2, a1, *((_BYTE *)&v7 + i));
  }

  usleep(100000u);
  for ( i = 0; i <= 5u; ++i )
  {
    v2 = i;
    *((_BYTE *)&v10 + v2) = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( BYTE1(v10) == 22 && BYTE2(v10) == 1 )
  {
    printf("\n--- %s ok\n\n", "heart_beat_PIC16F1704");
    return 1;
  }
  else
  {
    printf("\n--- %s failed!\n\n", "heart_beat_PIC16F1704");
    return 0;
  }
}
