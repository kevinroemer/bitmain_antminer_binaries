int __fastcall flash_pic_badcore_num(char a1, int a2)
{
  int *v2; // r3
  int v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v10; // [sp+Ch] [bp+Ch] BYREF
  int v11; // [sp+10h] [bp+10h]
  int v12; // [sp+14h] [bp+14h]
  int v13; // [sp+18h] [bp+18h]
  unsigned int v14; // [sp+1Ch] [bp+1Ch]
  char v15; // [sp+20h] [bp+20h]
  char v16; // [sp+21h] [bp+21h]
  char v17; // [sp+22h] [bp+22h]
  char v18; // [sp+23h] [bp+23h]
  unsigned int i; // [sp+24h] [bp+24h]

  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v18 = 15;
  v17 = -128;
  v16 = 15;
  v15 = -97;
  set_pic_iic_flash_addr_pointer(a1, 15u, 128u);
  v14 = 32;
  for ( i = 0; 4 * (v14 >> 5) > i; ++i )
  {
    v2 = (int *)(16 * i + a2);
    v3 = *v2;
    v4 = v2[1];
    v5 = v2[2];
    v6 = v2[3];
    v10 = v3;
    v11 = v4;
    v12 = v5;
    v13 = v6;
    send_data_to_pic_flash(a1, (int)&v10);
    write_data_into_pic_flash(a1);
  }

  return 0;
}
