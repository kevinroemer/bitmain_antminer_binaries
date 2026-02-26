int __fastcall read_temperature_offset_PIC16F1704(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  int v3; // r4
  int v9; // [sp+3Ch] [bp+14h]
  char v10; // [sp+40h] [bp+18h]
  char v11; // [sp+41h] [bp+19h]
  int v12; // [sp+44h] [bp+1Ch]
  int v13; // [sp+48h] [bp+20h]
  int v14; // [sp+4Ch] [bp+24h]
  __int16 v15; // [sp+50h] [bp+28h]
  unsigned __int16 v16; // [sp+54h] [bp+2Ch]
  char v17; // [sp+56h] [bp+2Eh]
  unsigned __int8 i; // [sp+57h] [bp+2Fh]

  v17 = 4;
  v15 = 9984;
  v12 = 255;
  v13 = 0;
  v14 = 0;
  v9 = 587508309;
  v16 = 39;
  v10 = 0;
  v11 = 39;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a1, a2, *((_BYTE *)&v9 + i));
  }

  usleep(200000u);
  for ( i = 0; i <= 11u; ++i )
  {
    v3 = i;
    *((_BYTE *)&v12 + v3) = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  printf(
    "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x, \t\t"
    "read_back_data[4] = 0x%x, read_back_data[5] = 0x%x, read_back_data[6] = 0x%x, read_back_data[7] = 0x%x, \t\tread_bac"
    "k_data[8] = 0x%x, read_back_data[9] = 0x%x, read_back_data[10] = 0x%x, read_back_data[11] = 0x%x\n",
    "read_temperature_offset_PIC16F1704",
    (unsigned __int8)v12,
    BYTE1(v12),
    BYTE2(v12),
    HIBYTE(v12),
    (unsigned __int8)v13,
    BYTE1(v13),
    BYTE2(v13),
    HIBYTE(v13),
    (unsigned __int8)v14,
    BYTE1(v14),
    BYTE2(v14),
    HIBYTE(v14));
  if ( BYTE1(v12) == 35 && (unsigned __int8)v12 == 12 )
  {
    v16 = (unsigned __int8)v12
        + BYTE1(v12)
        + BYTE2(v12)
        + HIBYTE(v12)
        + (unsigned __int8)v13
        + BYTE1(v13)
        + BYTE2(v13)
        + HIBYTE(v13)
        + (unsigned __int8)v14
        + BYTE1(v14);
    if ( HIBYTE(v16) == BYTE2(v14) && (unsigned __int8)v16 == HIBYTE(v14) )
    {
      for ( i = 0; i <= 7u; ++i )
      {
        *(_BYTE *)(a3 + i) = *((_BYTE *)&v12 + i + 2);
      }

      printf("\n--- %s ok\n\n", "read_temperature_offset_PIC16F1704");
      return 1;
    }
    else
    {
      printf("\n--- %s failed! crc = 0x%04x\n\n", "read_temperature_offset_PIC16F1704", v16);
      return 0;
    }
  }
  else
  {
    printf("\n--- %s failed!\n\n", "read_temperature_offset_PIC16F1704");
    return 0;
  }
}
