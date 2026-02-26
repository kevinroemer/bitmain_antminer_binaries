int __fastcall set_pic_iic_flash_addr_pointer(int a1, int a2, int a3)
{
  int v3; // r7
  int v4; // r6
  int v5; // r10
  int v8; // r7
  int v9; // r5
  int result; // r0
  FILE *v11; // r0
  FILE *v12; // r11
  unsigned __int8 v14; // [sp+2Eh] [bp-6h] BYREF
  _BYTE v15[5]; // [sp+2Fh] [bp-5h] BYREF

  v3 = ((a1 & 0xF) << 16) | 0x400000;
  v4 = ((a1 & 0xF) << 16) | 0x400001;
  v5 = a3 | v3;
  v8 = v3 | a2;
  v9 = 4;
  while ( 1 )
  {
    send_pic_command(a1);
    set_pic_iic(v4);
    set_pic_iic(v8);
    set_pic_iic(v5);
    result = get_pic_iic_flash_addr_pointer(a1, &v14, v15);
    if ( v14 == a2 && v15[0] == a3 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v11 = fopen(log_file, "a+");
      v12 = v11;
      if ( v11 )
      {
        fprintf(
          v11,
          "%s:%d:%s: Error of set PIC FLASH addr: addr_H=%x(%x) addr_L=%x(%x) on Chain[%d]\n",
          "driver-btm-c5.c",
          1326,
          "set_pic_iic_flash_addr_pointer",
          a2,
          v14,
          a3,
          v15[0],
          a1);
      }

      fclose(v12);
      --v9;
      result = a1;
      if ( !v9 )
      {
        return result;
      }
    }
    else
    {
      --v9;
      result = a1;
      if ( !v9 )
      {
        return result;
      }
    }

    dsPIC33EP16GS202_reset_pic(result);
    sleep(5u);
  }

  return result;
}
