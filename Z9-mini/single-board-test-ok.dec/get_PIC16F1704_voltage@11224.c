int __fastcall get_PIC16F1704_voltage(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 *a3)
{
  int v3; // r4
  int v9; // [sp+20h] [bp+10h]
  char v10; // [sp+24h] [bp+14h]
  char v11; // [sp+25h] [bp+15h]
  int v12; // [sp+28h] [bp+18h]
  unsigned __int8 v13; // [sp+2Ch] [bp+1Ch]
  __int16 v14; // [sp+30h] [bp+20h]
  unsigned __int16 v15; // [sp+34h] [bp+24h]
  char v16; // [sp+36h] [bp+26h]
  unsigned __int8 i; // [sp+37h] [bp+27h]

  v16 = 4;
  v14 = 7168;
  v12 = 255;
  v13 = 0;
  v9 = 402958933;
  v15 = 28;
  v10 = 0;
  v11 = 28;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a1, a2, *((_BYTE *)&v9 + i));
  }

  usleep(200000u);
  for ( i = 0; i <= 4u; ++i )
  {
    v3 = i;
    *((_BYTE *)&v12 + v3) = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  printf(
    "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x, read"
    "_back_data[4] = 0x%x\n",
    "get_PIC16F1704_voltage",
    (unsigned __int8)v12,
    BYTE1(v12),
    BYTE2(v12),
    HIBYTE(v12),
    v13);
  if ( BYTE1(v12) == 24 && (unsigned __int8)v12 == 5 )
  {
    v15 = (unsigned __int8)v12 + BYTE1(v12) + BYTE2(v12);
    if ( HIBYTE(v15) == HIBYTE(v12) && (unsigned __int8)v15 == v13 )
    {
      *a3 = BYTE2(v12);
      printf("\n--- %s ok, voltage = 0x%02x\n\n", "get_PIC16F1704_voltage", *a3);
      return 1;
    }
    else
    {
      printf("\n--- %s failed! crc = 0x%04x\n\n", "get_PIC16F1704_voltage", v15);
      return 0;
    }
  }
  else
  {
    printf("\n--- %s failed!\n\n", "get_PIC16F1704_voltage");
    return 0;
  }
}
