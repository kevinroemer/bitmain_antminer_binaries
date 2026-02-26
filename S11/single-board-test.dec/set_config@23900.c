int __fastcall set_config(int a1, char a2, char a3, char a4, int a5)
{
  int v5; // r0
  unsigned int v8; // [sp+8h] [bp+8h] BYREF
  unsigned int v9; // [sp+Ch] [bp+Ch]
  int v10; // [sp+10h] [bp+10h]
  unsigned int v11; // [sp+14h] [bp+14h] BYREF
  unsigned int v12; // [sp+18h] [bp+18h]
  unsigned __int8 v13; // [sp+1Ch] [bp+1Ch]
  unsigned int v14; // [sp+20h] [bp+20h]

  v11 = 72;
  v12 = 0;
  v13 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( a2 )
  {
    LOBYTE(v11) = v11 | 0x10;
  }

  BYTE1(v11) = 9;
  BYTE2(v11) = a3;
  HIBYTE(v11) = a4;
  LOBYTE(v12) = HIBYTE(a5);
  BYTE1(v12) = BYTE2(a5);
  BYTE2(v12) = BYTE1(a5);
  HIBYTE(v12) = a5;
  v13 = CRC5(&v11, 64u);
  v8 = _byteswap_ulong(v11);
  v9 = _byteswap_ulong(v12);
  v10 = v13 << 24;
  v5 = set_BC_command_buffer(&v8);
  v14 = get_BC_write_command(v5) & 0xFFF0FFFF | (a1 << 16) | 0x80800000;
  return set_BC_write_command(v14);
}
