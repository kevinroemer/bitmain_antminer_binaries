int __fastcall chain_inactive(unsigned __int8 a1)
{
  int v1; // r0
  int v3; // r0
  unsigned int v5; // [sp+24h] [bp+Ch] BYREF
  int v6; // [sp+28h] [bp+10h]
  int v7; // [sp+2Ch] [bp+14h]
  unsigned int v8; // [sp+30h] [bp+18h] BYREF
  unsigned __int8 v9; // [sp+34h] [bp+1Ch]
  FILE *v10; // [sp+38h] [bp+20h]
  unsigned int v11; // [sp+3Ch] [bp+24h]
  FILE *stream; // [sp+44h] [bp+2Ch]

  v8 = 0;
  v9 = 5;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( dword_163B950 )
  {
    LOWORD(v8) = 133;
    BYTE2(v8) = 0;
    HIBYTE(v8) = CRC5(&v8, 27u);
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: %s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
          "driver-bitmain.c",
          3038,
          "chain_inactive",
          (unsigned __int8)v8,
          BYTE1(v8),
          BYTE2(v8),
          HIBYTE(v8));
      }

      fclose(stream);
    }

    v5 = _byteswap_ulong(v8);
    v1 = set_BC_command_buffer(&v5);
    v11 = get_BC_write_command(v1) & 0xFFF0FFFF | (a1 << 16) | 0x80800000;
    return set_BC_write_command(v11);
  }
  else
  {
    v8 = 1365;
    v9 = CRC5(&v8, 32u);
    if ( (unsigned int)log_level > 3 )
    {
      v10 = fopen(log_file, "a+");
      if ( v10 )
      {
        fprintf(
          v10,
          "%s:%d: %s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x\n",
          "driver-bitmain.c",
          3054,
          "chain_inactive",
          (unsigned __int8)v8,
          BYTE1(v8),
          BYTE2(v8),
          HIBYTE(v8),
          v9);
      }

      fclose(v10);
    }

    v5 = _byteswap_ulong(v8);
    v6 = v9 << 24;
    v3 = set_BC_command_buffer(&v5);
    v11 = get_BC_write_command(v3) & 0xFFF0FFFF | (a1 << 16) | 0x80800000;
    return set_BC_write_command(v11);
  }
}
