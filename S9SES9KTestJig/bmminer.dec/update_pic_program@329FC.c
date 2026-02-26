void __cdecl update_pic_program(unsigned __int8 chain)
{
  unsigned __int8 *v1; // r3
  int v2; // r0
  int v3; // r1
  int v4; // r2
  int v5; // r3
  unsigned __int8 buf[16]; // [sp+8h] [bp+8h] BYREF
  char data_read[8]; // [sp+18h] [bp+18h] BYREF
  unsigned __int8 program_data[10240]; // [sp+20h] [bp+20h] BYREF
  FILE *pic_program_file; // [sp+2820h] [bp+2820h]
  unsigned int pic_flash_length; // [sp+2824h] [bp+2824h]
  unsigned __int8 end_addr_l; // [sp+2828h] [bp+2828h]
  unsigned __int8 end_addr_h; // [sp+2829h] [bp+2829h]
  unsigned __int8 start_addr_l; // [sp+282Ah] [bp+282Ah]
  unsigned __int8 start_addr_h; // [sp+282Bh] [bp+282Bh]
  unsigned int data_int; // [sp+282Ch] [bp+282Ch]
  unsigned int j; // [sp+2830h] [bp+2830h]
  unsigned int i; // [sp+2834h] [bp+2834h]

  memset(program_data, 0, sizeof(program_data));
  i = 0;
  data_read[0] = 0;
  data_read[1] = 0;
  data_read[2] = 0;
  data_read[3] = 0;
  data_read[4] = 0;
  memset(buf, 0, sizeof(buf));
  data_int = 0;
  start_addr_h = 3;
  start_addr_l = 0;
  end_addr_h = 15;
  end_addr_l = 127;
  pic_flash_length = 0;
  pic_program_file = fopen("/etc/config/hash_s8_app.txt", "r");
  if ( pic_program_file )
  {
    fseek(pic_program_file, 0, 0);
    memset(program_data, 0, sizeof(program_data));
    pic_flash_length = (end_addr_h << 8) + end_addr_l - ((start_addr_h << 8) + start_addr_l) + 1;
    for ( i = 0; i < pic_flash_length; ++i )
    {
      fgets(data_read, 1023, pic_program_file);
      data_int = strtoul(data_read, nullptr, 16);
      program_data[2 * i] = BYTE1(data_int);
      program_data[2 * i + 1] = data_int;
    }

    fclose(pic_program_file);
    reset_iic_pic(chain);
    erase_pic_flash_all(chain);
    set_pic_iic_flash_addr_pointer(chain, 3u, 0);
    for ( i = 0; 4 * (pic_flash_length >> 5) > i; ++i )
    {
      v1 = &program_data[16 * i];
      v2 = *(_DWORD *)v1;
      v3 = *((_DWORD *)v1 + 1);
      v4 = *((_DWORD *)v1 + 2);
      v5 = *((_DWORD *)v1 + 3);
      *(_DWORD *)buf = v2;
      *(_DWORD *)&buf[4] = v3;
      *(_DWORD *)&buf[8] = v4;
      *(_DWORD *)&buf[12] = v5;
      printf("send pic program time: %d\n", i);
      for ( j = 0; j <= 15; ++j )
      {
        printf("buf[%d] = 0x%02x\n", j, buf[j]);
      }

      putchar(10);
      send_data_to_pic_flash(chain, buf);
      write_data_into_pic_flash(chain);
    }
  }
  else
  {
    printf("\n%s: open hash_s8_app.txt failed\n", "update_pic_program");
  }
}
