int __fastcall read_temp(int result, unsigned __int8 a2, int a3, int a4, unsigned __int8 a5, int a6)
{
  int v8; // r7
  int v9; // r0
  int v10; // r4
  _BYTE v11[8]; // [sp+0h] [bp-1Ch] BYREF
  char v12; // [sp+8h] [bp-14h]
  int v13; // [sp+Ch] [bp-10h] BYREF
  int v14; // [sp+10h] [bp-Ch]
  int v15; // [sp+14h] [bp-8h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( opt_multi_version )
  {
    v11[6] = a2;
    v8 = result | a4;
    v11[7] = a3;
    qmemcpy(v11, "H\t", 2);
    v11[3] = 32;
    v11[4] = 1;
    v11[5] = result | a4;
    v11[2] = a5;
    v9 = CRC5(v11, 64u);
    v12 = v9;
    v15 = v9 << 24;
    v14 = a3 | 0x1000000 | (a2 << 8) | (v8 << 16);
    v13 = (a5 << 8) | 0x48090020;
    while ( 1 )
    {
      v10 = get_BC_write_command(v9);
      if ( v10 >= 0 )
      {
        break;
      }

      v9 = cgsleep_ms(1);
    }

    set_BC_command_buffer(&v13);
    return set_BC_write_command((a6 << 16) | 0x80800000 | v10 & 0xFFF0FFFF);
  }

  return result;
}
