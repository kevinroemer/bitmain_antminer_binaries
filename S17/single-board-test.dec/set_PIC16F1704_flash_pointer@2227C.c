// local variable allocation has failed, the output may be wrong!
int __fastcall set_PIC16F1704_flash_pointer(
        unsigned int which_i2c,
        unsigned __int8 which_chain,
        unsigned __int8 flash_addr_h,
        unsigned __int8 flash_addr_l)
{
  int v5; // r6
  char *v6; // r4
  int v7; // r0
  unsigned int v8; // r5
  int v9; // t1
  int v10; // r6
  int v11; // r4
  const char *v12; // r1
  _BYTE v14[4]; // [sp+0h] [bp-8h] BYREF
  unsigned __int8 flash_addr_ha; // [sp+4h] [bp-4h]
  unsigned __int8 flash_addr_la; // [sp+5h] [bp-3h]
  char v17; // [sp+6h] [bp-2h]
  char v18; // [sp+7h] [bp-1h] BYREF

  v5 = which_chain << 16;
  flash_addr_ha = flash_addr_h;
  flash_addr_la = flash_addr_l;
  v14[0] = 85;
  v18 = flash_addr_h + flash_addr_l + 7;
  v6 = v14;
  v17 = (unsigned __int16)(flash_addr_h + flash_addr_l + 7) >> 8;
  v14[1] = -86;
  v14[2] = 6;
  v14[3] = 1;
  pthread_mutex_lock(&i2c_mutex);
  v7 = 85;
  v8 = v5 | 0xA00000 | (which_i2c << 26);
  while ( 1 )
  {
    i2c_write(v7 | v8);
    if ( &v18 == v6 )
    {
      break;
    }

    v9 = (unsigned __int8)*++v6;
    v7 = v9;
  }

  usleep(100000u);
  v10 = i2c_read(v5 | 0xA00000 | (which_i2c << 26));
  v11 = i2c_read(v8);
  pthread_mutex_unlock(&i2c_mutex);
  LOWORD(v12) = (unsigned __int16)"set_PIC16F1704_flash_pointer";
  if ( v10 == 1 && v11 == 1 )
  {
    HIWORD(v12) = (unsigned int)"set_PIC16F1704_flash_pointer" >> 16;
    printf("\n--- %s ok\n\n", v12);
    return 1;
  }
  else
  {
    HIWORD(v12) = (unsigned int)"set_PIC16F1704_flash_pointer" >> 16;
    printf("\n--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x\n\n", v12, v10, v11);
    return 0;
  }
}
