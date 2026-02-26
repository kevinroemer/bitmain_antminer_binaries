int enable_read_write_NCT218()
{
  int result; // r0
  int v1; // r0
  unsigned int v2; // [sp+0h] [bp+0h] BYREF
  unsigned int v3; // [sp+4h] [bp+4h]
  int v4; // [sp+8h] [bp+8h]
  unsigned int v5; // [sp+Ch] [bp+Ch] BYREF
  unsigned int v6; // [sp+10h] [bp+10h]
  unsigned __int8 v7; // [sp+14h] [bp+14h]
  unsigned int v8; // [sp+18h] [bp+18h]
  int v9; // [sp+1Ch] [bp+1Ch]
  int i; // [sp+20h] [bp+20h]
  int v11; // [sp+24h] [bp+24h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  result = printf("\n--- %s\n", "enable_read_write_NCT218");
  if ( !dword_7B4C7C && dword_FB5E3C == 1 )
  {
    for ( i = 0; i <= 3; ++i )
    {
      if ( !i )
      {
        v11 = (unsigned __int8)byte_FB5E44;
      }

      if ( i == 1 )
      {
        v11 = (unsigned __int8)byte_FB5E45;
      }

      if ( i == 2 )
      {
        v11 = (unsigned __int8)byte_FB5E46;
      }

      if ( i == 3 )
      {
        v11 = (unsigned __int8)byte_FB5E47;
      }

      if ( v11 )
      {
        for ( i = 0; i <= 15; ++i )
        {
          if ( *((_DWORD *)&cgpu + i + 640568) == 1 && !dword_163B950 )
          {
            LOWORD(v5) = 2376;
            BYTE2(v5) = 2 * (v11 - 1);
            HIBYTE(v5) = MISC_CONTROL;
            LOBYTE(v6) = 64;
            BYTE1(v6) = byte_163B9D0 | 0x20;
            BYTE2(v6) = (byte_163B9D1 << 6) | byte_163B9A8 & 0x1F;
            HIBYTE(v6) = 32 * byte_163B9D2;
            v7 = CRC5(&v5, 64u);
            v2 = _byteswap_ulong(v5);
            v3 = _byteswap_ulong(v6);
            v4 = v7 << 24;
            v1 = set_BC_command_buffer(&v2);
            v9 = get_BC_write_command(v1);
            v8 = v9 & 0xFFF0FFFF | (i << 16) | 0x80800000;
            result = set_BC_write_command(v8);
          }
        }
      }
    }
  }

  return result;
}
