int __fastcall read_asic_register(unsigned __int8 a1, char a2, char a3, char a4)
{
  int v4; // r0
  int v6; // r0
  unsigned int v8; // [sp+8h] [bp+8h] BYREF
  int v9; // [sp+Ch] [bp+Ch]
  int v10; // [sp+10h] [bp+10h]
  unsigned int v11; // [sp+14h] [bp+14h] BYREF
  int v12; // [sp+18h] [bp+18h]
  char v13; // [sp+1Ch] [bp+1Ch]
  unsigned int v14; // [sp+20h] [bp+20h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( dword_163B950 )
  {
    LOBYTE(v11) = 4;
    BYTE1(v11) = a3;
    BYTE2(v11) = a4;
    if ( a2 )
    {
      LOBYTE(v11) = v11 | 0x80;
    }

    HIBYTE(v11) = CRC5(&v11, 27u);
    v8 = _byteswap_ulong(v11);
    v4 = set_BC_command_buffer(&v8);
    v14 = get_BC_write_command(v4) & 0xFFF0FFFF | (a1 << 16) | 0x80800000;
    return set_BC_write_command(v14);
  }
  else
  {
    LOBYTE(v11) = 68;
    if ( a2 )
    {
      LOBYTE(v11) = v11 | 0x10;
    }

    BYTE1(v11) = 5;
    BYTE2(v11) = a3;
    HIBYTE(v11) = a4;
    LOBYTE(v12) = CRC5(&v11, 32u);
    v8 = _byteswap_ulong(v11);
    v9 = (unsigned __int8)v12 << 24;
    v6 = set_BC_command_buffer(&v8);
    v14 = get_BC_write_command(v6) & 0xFFF0FFFF | (a1 << 16) | 0x80800000;
    return set_BC_write_command(v14);
  }
}
