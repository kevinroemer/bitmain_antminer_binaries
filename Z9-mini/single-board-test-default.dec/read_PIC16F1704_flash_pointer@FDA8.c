int __fastcall read_PIC16F1704_flash_pointer(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  int v4; // r4
  int v11; // [sp+20h] [bp+10h]
  char v12; // [sp+24h] [bp+14h]
  char v13; // [sp+25h] [bp+15h]
  int v14; // [sp+28h] [bp+18h]
  __int16 v15; // [sp+2Ch] [bp+1Ch]
  __int16 v16; // [sp+30h] [bp+20h]
  __int16 v17; // [sp+34h] [bp+24h]
  char v18; // [sp+36h] [bp+26h]
  unsigned __int8 i; // [sp+37h] [bp+27h]

  v18 = 4;
  v16 = 3072;
  v14 = 255;
  v15 = 0;
  v11 = 134523477;
  v17 = 12;
  v12 = 0;
  v13 = 12;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a1, a2, *((_BYTE *)&v11 + i));
  }

  usleep(100000u);
  for ( i = 0; i <= 5u; ++i )
  {
    v4 = i;
    *((_BYTE *)&v14 + v4) = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( BYTE1(v14) == 8
    && (unsigned __int8)v14 == 6
    && (v17 = (unsigned __int8)v14 + BYTE1(v14) + BYTE2(v14) + HIBYTE(v14), HIBYTE(v17) == (unsigned __int8)v15)
    && (unsigned __int8)v17 == HIBYTE(v15) )
  {
    *a3 = BYTE2(v14);
    *a4 = HIBYTE(v14);
    printf("\n--- %s ok! flash_addr_h = 0x%02x, flash_addr_l = 0x%02x\n\n", "read_PIC16F1704_flash_pointer", *a3, *a4);
    return 1;
  }
  else
  {
    printf(
      "\n"
      "--- %s failed! read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0"
      "x%x, read_back_data[4] = 0x%x, read_back_data[5] = 0x%x\n"
      "\n",
      "read_PIC16F1704_flash_pointer",
      (unsigned __int8)v14,
      BYTE1(v14),
      BYTE2(v14),
      HIBYTE(v14),
      (unsigned __int8)v15,
      HIBYTE(v15));
    return 0;
  }
}
