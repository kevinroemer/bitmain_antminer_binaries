int __fastcall dsPIC33EP16GS202_update_pic_app_program(unsigned __int8 which_iic)
{
  FILE *v2; // r0
  FILE *v3; // r7
  unsigned __int8 *v4; // r4
  unsigned int v5; // r0
  int i; // r8
  unsigned __int8 *v7; // r3
  int v8; // r4
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  char data_read[8]; // [sp+0h] [bp-3718h] BYREF
  unsigned __int8 buf[16]; // [sp+8h] [bp-3710h] BYREF
  unsigned __int8 program_data[14080]; // [sp+18h] [bp-3700h] BYREF
  _DWORD savedregs[6]; // [sp+3718h] [bp+0h] BYREF

  memset(program_data, 0, sizeof(program_data));
  data_read[1] = 0;
  data_read[2] = 0;
  data_read[3] = 0;
  data_read[4] = 0;
  data_read[5] = 0;
  data_read[6] = 0;
  data_read[0] = 0;
  memset(buf, 0, sizeof(buf));
  puts("\n--- update pic program");
  v2 = fopen("/etc/config/dsPIC33EP16GS202_app.txt", "r");
  v3 = v2;
  if ( !v2 )
  {
    return printf("\n%s: open hash_s8_app.txt failed\n", "dsPIC33EP16GS202_update_pic_app_program");
  }

  fseek(v2, 0, 0);
  v4 = program_data;
  memset(program_data, 0, sizeof(program_data));
  do
  {
    fgets(data_read, 1023, v3);
    v5 = strtoul(data_read, nullptr, 16);
    v4[3] = v5;
    *v4 = HIBYTE(v5);
    v4[1] = BYTE2(v5);
    v4[2] = BYTE1(v5);
    v4 += 4;
  }
  while ( v4 != (unsigned __int8 *)savedregs );

  fclose(v3);
  if ( dsPIC33EP16GS202_reset_pic(which_iic) )
  {
    if ( dsPIC33EP16GS202_erase_pic_app_program(which_iic) )
    {
      for ( i = 0; i != 880; ++i )
      {
        v7 = &program_data[16 * i];
        v8 = 0;
        v9 = *(_DWORD *)v7;
        v10 = *((_DWORD *)v7 + 1);
        v11 = *((_DWORD *)v7 + 2);
        v12 = *((_DWORD *)v7 + 3);
        *(_DWORD *)buf = v9;
        *(_DWORD *)&buf[4] = v10;
        *(_DWORD *)&buf[8] = v11;
        *(_DWORD *)&buf[12] = v12;
        printf("send pic program time: %d\n", i);
        do
        {
          v13 = v8;
          v14 = buf[v8++];
          printf("buf[%d] = 0x%02x\n", v13, v14);
        }
        while ( v8 != 16 );

        putchar(10);
        if ( !dsPIC33EP16GS202_send_data_to_pic(which_iic, buf) )
        {
          printf("!!! %s: send flash data error!\n\n", "dsPIC33EP16GS202_update_pic_app_program");
          return 0;
        }
      }

      if ( !dsPIC33EP16GS202_reset_pic(which_iic) )
      {
        goto LABEL_xDA4;
      }

      return 1;
    }
    else
    {
      printf("!!! %s: erase flash error!\n\n", "dsPIC33EP16GS202_update_pic_app_program");
      return 0;
    }
  }
  else
  {
LABEL_xDA4:
    printf(aSResetPicError, "dsPIC33EP16GS202_update_pic_app_program");
    return 0;
  }
}
