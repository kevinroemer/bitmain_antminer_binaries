int __fastcall dsPIC33EP16GS202_update_pic_app_program(unsigned __int8 a1)
{
  int *v2; // r3
  int v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v9; // [sp+Ch] [bp+Ch] BYREF
  int v10; // [sp+10h] [bp+10h]
  int v11; // [sp+14h] [bp+14h]
  int v12; // [sp+18h] [bp+18h]
  char v13[8]; // [sp+1Ch] [bp+1Ch] BYREF
  _BYTE v14[14080]; // [sp+24h] [bp+24h] BYREF
  FILE *v15; // [sp+3724h] [bp+3724h]
  int v16; // [sp+3728h] [bp+3728h]
  unsigned int v17; // [sp+372Ch] [bp+372Ch]
  unsigned int v18; // [sp+3730h] [bp+3730h]
  unsigned int v19; // [sp+3734h] [bp+3734h]
  unsigned int j; // [sp+3738h] [bp+3738h]
  unsigned int i; // [sp+373Ch] [bp+373Ch]

  memset(v14, 0, sizeof(v14));
  i = 0;
  memset(v13, 0, 7);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v19 = 0;
  v18 = 3520;
  v17 = 880;
  v16 = 0;
  v15 = fopen("/etc/config/dsPIC33EP16GS202_app.txt", "r");
  if ( !v15 )
  {
    return -1;
  }

  fseek(v15, 0, 0);
  memset(v14, 0, sizeof(v14));
  for ( i = 0; i < v18; ++i )
  {
    fgets(v13, 7, v15);
    v19 = strtoul(v13, nullptr, 16);
    v14[4 * i] = HIBYTE(v19);
    v14[4 * i + 1] = BYTE2(v19);
    v14[4 * i + 2] = BYTE1(v19);
    v14[4 * i + 3] = v19;
  }

  fclose(v15);
  v16 = dsPIC33EP16GS202_reset_pic(a1);
  if ( !v16 )
  {
    return 0;
  }

  v16 = dsPIC33EP16GS202_erase_pic_app_program(a1);
  if ( !v16 )
  {
    return 0;
  }

  for ( i = 0; i < v17; ++i )
  {
    v2 = (int *)&v14[16 * i];
    v3 = *v2;
    v4 = v2[1];
    v5 = v2[2];
    v6 = v2[3];
    v9 = v3;
    v10 = v4;
    v11 = v5;
    v12 = v6;
    for ( j = 0; j <= 15; ++j )
    {
      ;
    }

    v16 = dsPIC33EP16GS202_send_data_to_pic(a1, (unsigned __int8 *)&v9);
    if ( !v16 )
    {
      return 0;
    }
  }

  v16 = dsPIC33EP16GS202_reset_pic(a1);
  return v16 != 0;
}
