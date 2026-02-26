int __fastcall PIC1704_update_pic_app_program(unsigned int which_i2c, unsigned __int8 which_chain)
{
  FILE *v4; // r0
  FILE *v5; // r5
  unsigned __int8 *v6; // r4
  __int16 v7; // r0
  int v8; // r10
  char *v9; // r5
  unsigned __int8 *v10; // r3
  int v11; // r4
  int v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // t1
  char data_read[7]; // [sp+0h] [bp-13A4h] BYREF
  char v20; // [sp+7h] [bp-139Dh] BYREF
  unsigned __int8 buf[16]; // [sp+8h] [bp-139Ch] BYREF
  unsigned __int8 program_data[5000]; // [sp+18h] [bp-138Ch] BYREF

  memset(program_data, 0, sizeof(program_data));
  memset(buf, 0, sizeof(buf));
  memset(data_read, 0, 5);
  puts("\n--- update pic program");
  v4 = fopen("/mnt/card/pic16f1704_app.txt", "r");
  v5 = v4;
  if ( v4 )
  {
    fseek(v4, 0, 0);
    v6 = program_data;
    memset(program_data, 0, sizeof(program_data));
    printf("pic_flash_length = %d\n", 2432);
    do
    {
      v6 += 2;
      fgets(data_read, 1023, v5);
      v7 = strtoul(data_read, nullptr, 16);
      *(v6 - 1) = v7;
      *(v6 - 2) = HIBYTE(v7);
    }
    while ( &program_data[4864] != v6 );

    fclose(v5);
    if ( !reset_PIC16F1704_pic(which_i2c, which_chain) )
    {
LABEL_x69E:
      printf("!!! %s: reset pic error!\n\n", "PIC1704_update_pic_app_program");
      return 0;
    }

    if ( !erase_PIC16F1704_app_flash(which_i2c, which_chain) )
    {
      printf("!!! %s: erase flash error!\n\n", "PIC1704_update_pic_app_program");
      return 0;
    }

    if ( set_PIC16F1704_flash_pointer(which_i2c, which_chain, 6u, 0) )
    {
      v8 = 0;
      do
      {
        v9 = &v20;
        v10 = &program_data[16 * v8];
        v11 = 0;
        v12 = *(_DWORD *)v10;
        v13 = *((_DWORD *)v10 + 1);
        v14 = *((_DWORD *)v10 + 2);
        v15 = *((_DWORD *)v10 + 3);
        *(_DWORD *)buf = v12;
        *(_DWORD *)&buf[4] = v13;
        *(_DWORD *)&buf[8] = v14;
        *(_DWORD *)&buf[12] = v15;
        printf("send pic program time: %d\n", v8);
        do
        {
          v16 = v11;
          v17 = (unsigned __int8)*++v9;
          ++v11;
          printf("buf[%d] = 0x%02x\n", v16, v17);
        }
        while ( v11 != 16 );

        ++v8;
        putchar(10);
        send_data_to_PIC16F1704(which_i2c, which_chain, buf);
        write_data_into_PIC16F1704_flash(which_i2c, which_chain);
      }
      while ( v8 != 304 );

      if ( reset_PIC16F1704_pic(which_i2c, which_chain) )
      {
        return 1;
      }

      goto LABEL_x69E;
    }

    printf("!!! %s: set flash pointer error!\n\n", "PIC1704_update_pic_app_program");
    return 0;
  }
  else
  {
    printf("\n%s: open pic16f1704_app.txt failed\n", "PIC1704_update_pic_app_program");
    return 0;
  }
}
