int __fastcall enable_read_temperature_from_asic(int result, char a2)
{
  int v2; // r0
  unsigned int v3; // [sp+Ch] [bp+Ch] BYREF
  unsigned int v4; // [sp+10h] [bp+10h]
  int v5; // [sp+14h] [bp+14h]
  unsigned int v6; // [sp+18h] [bp+18h] BYREF
  unsigned int v7; // [sp+1Ch] [bp+1Ch]
  unsigned __int8 v8; // [sp+20h] [bp+20h]
  unsigned int v9; // [sp+24h] [bp+24h]
  int v10; // [sp+28h] [bp+28h]
  int v11; // [sp+2Ch] [bp+2Ch]

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v11 = result;
  if ( *((_DWORD *)&cgpu + result + 640568) == 1 && *(_BYTE *)(v11 + 27523756) != 1 && !dword_163B950 )
  {
    LOWORD(v6) = 2376;
    BYTE2(v6) = a2;
    HIBYTE(v6) = MISC_CONTROL;
    LOBYTE(v7) = 64;
    BYTE1(v7) = byte_163B9D0 | 0x20;
    BYTE2(v7) = (byte_163B9D1 << 6) | byte_163B9A8 & 0x1F;
    HIBYTE(v7) = 32 * byte_163B9D2;
    v8 = CRC5(&v6, 64u);
    v3 = _byteswap_ulong(v6);
    v4 = _byteswap_ulong(v7);
    v5 = v8 << 24;
    v2 = set_BC_command_buffer(&v3);
    v10 = get_BC_write_command(v2);
    v9 = v10 & 0xFFF0FFFF | (v11 << 16) | 0x80800000;
    return set_BC_write_command(v9);
  }

  return result;
}
