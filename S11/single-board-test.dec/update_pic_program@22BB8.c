int __fastcall update_pic_program(char a1)
{
  int *v2; // r3
  int v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v8; // [sp+Ch] [bp+Ch] BYREF
  int v9; // [sp+10h] [bp+10h]
  int v10; // [sp+14h] [bp+14h]
  int v11; // [sp+18h] [bp+18h]
  int v12; // [sp+1Ch] [bp+1Ch] BYREF
  char v13; // [sp+20h] [bp+20h]
  _BYTE v14[10240]; // [sp+24h] [bp+24h] BYREF
  FILE *v15; // [sp+2824h] [bp+2824h]
  unsigned int v16; // [sp+2828h] [bp+2828h]
  unsigned __int8 v17; // [sp+282Ch] [bp+282Ch]
  unsigned __int8 v18; // [sp+282Dh] [bp+282Dh]
  unsigned __int8 v19; // [sp+282Eh] [bp+282Eh]
  unsigned __int8 v20; // [sp+282Fh] [bp+282Fh]
  unsigned int v21; // [sp+2830h] [bp+2830h]
  unsigned int i; // [sp+2834h] [bp+2834h]

  memset(v14, 0, sizeof(v14));
  i = 0;
  v12 = 0;
  v13 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v21 = 0;
  v20 = 3;
  v19 = 0;
  v18 = 15;
  v17 = 127;
  v16 = 0;
  puts("\n--- update pic program");
  v15 = fopen("/etc/config/hash_s8_app.txt", "r");
  if ( !v15 )
  {
    return printf("\n%s: open hash_s8_app.txt failed\n", "update_pic_program");
  }

  fseek(v15, 0, 0);
  memset(v14, 0, sizeof(v14));
  v16 = (v18 << 8) + v17 - (v19 + (v20 << 8)) + 1;
  printf("pic_flash_length = %d\n", v16);
  for ( i = 0; i < v16; ++i )
  {
    fgets((char *)&v12, 1023, v15);
    v21 = strtoul((const char *)&v12, nullptr, 16);
    v14[2 * i] = BYTE1(v21);
    v14[2 * i + 1] = v21;
  }

  fclose(v15);
  reset_iic_pic(a1);
  erase_pic_flash_all(a1);
  set_pic_iic_flash_addr_pointer(a1, 3u, 0);
  for ( i = 0; 4 * (v16 >> 5) > i; ++i )
  {
    v2 = (int *)&v14[16 * i];
    v3 = *v2;
    v4 = v2[1];
    v5 = v2[2];
    v6 = v2[3];
    v8 = v3;
    v9 = v4;
    v10 = v5;
    v11 = v6;
    send_data_to_pic_flash(a1, (int)&v8);
    write_data_into_pic_flash(a1);
  }

  return usleep(500000u);
}
