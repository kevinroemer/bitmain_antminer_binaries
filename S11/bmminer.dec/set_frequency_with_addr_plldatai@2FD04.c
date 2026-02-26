int __fastcall set_frequency_with_addr_plldatai(int a1, int a2, int a3, int a4)
{
  int v5; // r5
  int v7; // r4
  int v8; // r0
  int v9; // r2
  int v10; // r3
  int v11; // r4
  int v12; // r2
  int v13; // r3
  int v15; // r0
  int v16; // r0
  int v17; // r0
  unsigned int v18; // r6
  int v19; // r2
  int v20; // r3
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r2
  int v25; // r3
  int v26; // [sp+0h] [bp-1Ch] BYREF
  int v27; // [sp+4h] [bp-18h]
  char v28; // [sp+8h] [bp-14h]
  unsigned int v29; // [sp+Ch] [bp-10h] BYREF
  int v30; // [sp+10h] [bp-Ch]
  int v31; // [sp+14h] [bp-8h]

  v5 = *(_DWORD *)&_PRETTY_FUNCTION___14958[16 * a1 + 52];
  if ( opt_multi_version )
  {
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    if ( a2 )
    {
      v7 = 1476984844;
      LOBYTE(v26) = 88;
    }
    else
    {
      v7 = 1208549388;
      LOBYTE(v26) = 72;
    }

    BYTE2(v26) = a3;
    LOBYTE(v27) = HIBYTE(v5);
    BYTE1(v27) = BYTE2(v5);
    BYTE2(v27) = BYTE1(v5);
    HIBYTE(v26) = 12;
    HIBYTE(v27) = v5;
    BYTE1(v26) = 9;
    v8 = CRC5(&v26, 64u);
    v28 = v8;
    v29 = v7 | (a3 << 8);
    v31 = v8 << 24;
    v30 = v5;
    while ( 1 )
    {
      v11 = get_BC_write_command(v8);
      if ( v11 >= 0 )
      {
        break;
      }

      v8 = cgsleep_us(500, 0, v9, v10);
    }

    set_BC_command_buffer(&v29);
    set_BC_write_command((a4 << 16) | 0x80800000 | v11 & 0xFFF0FFFF);
    return cgsleep_us(10000, 0, v12, v13);
  }
  else
  {
    v26 = 7;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v15 = CRC5(&v26, 27u);
    HIBYTE(v26) = v15;
    v29 = v15 | 0x7000000;
    v16 = set_BC_command_buffer(&v29);
    v17 = get_BC_write_command(v16);
    v18 = (a4 << 16) | 0x80800000;
    set_BC_write_command(v17 & 0xFFF0FFFF | v18);
    cgsleep_us(3000, 0, v19, v20);
    v26 = 130;
    v30 = 0;
    v31 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v21 = CRC5(&v26, 27u);
    HIBYTE(v26) = v21;
    v29 = v21 | 0x82000000;
    v22 = set_BC_command_buffer(&v29);
    v23 = get_BC_write_command(v22);
    set_BC_write_command(v23 & 0xFFF0FFFF | v18);
    return cgsleep_us(5000, 0, v24, v25);
  }
}
