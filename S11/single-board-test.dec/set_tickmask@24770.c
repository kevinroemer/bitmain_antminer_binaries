int __fastcall set_tickmask(int a1)
{
  int result; // r0
  int v2; // r0
  unsigned int v4; // [sp+14h] [bp+Ch] BYREF
  unsigned int v5; // [sp+18h] [bp+10h]
  int v6; // [sp+1Ch] [bp+14h]
  unsigned int v7; // [sp+20h] [bp+18h] BYREF
  unsigned int v8; // [sp+24h] [bp+1Ch]
  unsigned __int8 v9; // [sp+28h] [bp+20h]
  unsigned int v10; // [sp+2Ch] [bp+24h]
  int v11; // [sp+30h] [bp+28h]
  unsigned int i; // [sp+34h] [bp+2Ch]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  result = printf("\n--- %s\n", "set_tickmask");
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) == 1 && *(_BYTE *)(i + 27523756) != 1 && !dword_163B950 )
    {
      strcpy((char *)&v7, "X\t");
      HIBYTE(v7) = TICKET_MASK;
      LOBYTE(v8) = HIBYTE(a1);
      BYTE1(v8) = BYTE2(a1);
      BYTE2(v8) = BYTE1(a1);
      HIBYTE(v8) = a1;
      v9 = CRC5(&v7, 64u);
      v4 = _byteswap_ulong(v7);
      v5 = _byteswap_ulong(v8);
      v6 = v9 << 24;
      printf("%s: cmd_buf[0]=0x%x, cmd_buf[1]=0x%x, cmd_buf[2]=0x%x\n", "set_tickmask", v4, v5, v6);
      v2 = set_BC_command_buffer(&v4);
      v11 = get_BC_write_command(v2);
      v10 = v11 & 0xFFF0FFFF | (i << 16) | 0x80800000;
      result = set_BC_write_command(v10);
    }
  }

  return result;
}
