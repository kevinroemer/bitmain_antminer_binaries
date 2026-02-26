int __fastcall set_address(unsigned __int8 a1, char a2, unsigned __int8 a3)
{
  int v3; // r0
  int v5; // r0
  unsigned int v7; // [sp+8h] [bp+8h] BYREF
  int v8; // [sp+Ch] [bp+Ch]
  int v9; // [sp+10h] [bp+10h]
  unsigned int v10; // [sp+14h] [bp+14h] BYREF
  int v11; // [sp+18h] [bp+18h]
  char v12; // [sp+1Ch] [bp+1Ch]
  unsigned int v13; // [sp+20h] [bp+20h]

  v10 = 0;
  v11 = 0;
  v12 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( dword_163B950 )
  {
    LOBYTE(v10) = 1;
    *(_WORD *)((char *)&v10 + 1) = a3;
    if ( a2 )
    {
      LOBYTE(v10) = v10 | 0x80;
    }

    HIBYTE(v10) = CRC5(&v10, 27u);
    v7 = _byteswap_ulong(v10);
    v3 = set_BC_command_buffer(&v7);
    v13 = get_BC_write_command(v3) & 0xFFF0FFFF | (a1 << 16) | 0x80800000;
    return set_BC_write_command(v13);
  }
  else
  {
    LOWORD(v10) = 1345;
    HIWORD(v10) = a3;
    LOBYTE(v11) = CRC5(&v10, 32u);
    v7 = _byteswap_ulong(v10);
    v8 = (unsigned __int8)v11 << 24;
    v5 = set_BC_command_buffer(&v7);
    v13 = get_BC_write_command(v5) & 0xFFF0FFFF | (a1 << 16) | 0x80800000;
    return set_BC_write_command(v13);
  }
}
