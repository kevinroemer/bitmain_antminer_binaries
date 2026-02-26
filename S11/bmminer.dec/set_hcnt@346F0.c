int __fastcall set_hcnt(unsigned int a1)
{
  int v1; // r2
  int v2; // r3
  char v3; // r9
  char v4; // r8
  int v5; // r6
  int v6; // r4
  int result; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  unsigned int v11; // r1
  int v12; // [sp+0h] [bp-24h]
  int v13; // [sp+4h] [bp-20h]
  int v14; // [sp+8h] [bp-1Ch] BYREF
  int v15; // [sp+Ch] [bp-18h]
  char v16; // [sp+10h] [bp-14h]
  int v17; // [sp+14h] [bp-10h] BYREF
  int v18; // [sp+18h] [bp-Ch]
  int v19; // [sp+1Ch] [bp-8h]

  v1 = BYTE2(a1);
  v2 = BYTE1(a1);
  v14 = 0;
  v3 = HIBYTE(a1);
  v17 = 0;
  v4 = a1;
  v5 = (unsigned __int8)a1 | (HIBYTE(a1) << 24) | (BYTE2(a1) << 16) | (BYTE1(a1) << 8);
  v18 = 0;
  v6 = 0;
  v19 = 0;
  v15 = 0;
  v16 = 0;
  do
  {
    while ( 1 )
    {
      result = v6 + 2;
      if ( *(_DWORD *)(dev + 4 * (v6 + 2)) == 1 )
      {
        if ( opt_multi_version )
        {
          break;
        }
      }

      if ( ++v6 == 16 )
      {
        return result;
      }
    }

    v14 = 335546712;
    BYTE1(v15) = v1;
    v13 = v1;
    BYTE2(v15) = v2;
    v12 = v2;
    LOBYTE(v15) = v3;
    HIBYTE(v15) = v4;
    v8 = CRC5(&v14, 64u);
    v16 = v8;
    v17 = 1476984852;
    v19 = v8 << 24;
    v18 = v5;
    v9 = set_BC_command_buffer(&v17);
    v10 = get_BC_write_command(v9);
    v11 = (v6++ << 16) | 0x80800000;
    result = set_BC_write_command(v10 & 0xFFF0FFFF | v11);
    v1 = v13;
    v2 = v12;
  }
  while ( v6 != 16 );

  return result;
}
