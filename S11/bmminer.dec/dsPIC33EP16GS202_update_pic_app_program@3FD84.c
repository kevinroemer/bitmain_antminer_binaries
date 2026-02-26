int __fastcall dsPIC33EP16GS202_update_pic_app_program(int a1)
{
  FILE *v2; // r0
  FILE *v3; // r5
  int *v4; // r4
  unsigned int v5; // r0
  int v7; // r4
  int *v8; // r3
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  char v13[8]; // [sp+0h] [bp-371Ch] BYREF
  int v14; // [sp+8h] [bp-3714h] BYREF
  int v15; // [sp+Ch] [bp-3710h]
  int v16; // [sp+10h] [bp-370Ch]
  int v17; // [sp+14h] [bp-3708h]
  _BYTE s[14080]; // [sp+18h] [bp-3704h] BYREF
  int v19; // [sp+3718h] [bp-4h] BYREF

  memset(s, 0, sizeof(s));
  memset(v13, 0, 7);
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v2 = fopen("/etc/config/dsPIC33EP16GS202_app.txt", "r");
  if ( !v2 )
  {
    return -1;
  }

  v3 = v2;
  fseek(v2, 0, 0);
  v4 = (int *)s;
  memset(s, 0, sizeof(s));
  do
  {
    ++v4;
    fgets(v13, 7, v3);
    v5 = strtoul(v13, nullptr, 16);
    *((_BYTE *)v4 - 1) = v5;
    *((_BYTE *)v4 - 4) = HIBYTE(v5);
    *((_BYTE *)v4 - 3) = BYTE2(v5);
    *((_BYTE *)v4 - 2) = BYTE1(v5);
  }
  while ( v4 != &v19 );

  fclose(v3);
  if ( dsPIC33EP16GS202_reset_pic_part_0(a1) && dsPIC33EP16GS202_erase_pic_app_program_part_1(a1) )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = (int *)&s[v7];
      v7 += 16;
      v9 = *v8;
      v10 = v8[1];
      v11 = v8[2];
      v12 = v8[3];
      v14 = v9;
      v15 = v10;
      v16 = v11;
      v17 = v12;
      if ( !dsPIC33EP16GS202_send_data_to_pic(a1, (unsigned __int8 *)&v14) )
      {
        break;
      }

      if ( v7 == 14080 )
      {
        return dsPIC33EP16GS202_reset_pic_part_0(a1) != 0;
      }
    }
  }

  return 0;
}
