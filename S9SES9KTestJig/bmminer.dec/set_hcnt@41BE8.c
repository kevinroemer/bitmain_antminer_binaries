void __cdecl set_hcnt(unsigned int hcnt)
{
  unsigned int cmd_buf[3]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 buf[9]; // [sp+18h] [bp+18h] BYREF
  unsigned int value; // [sp+24h] [bp+24h]
  unsigned int ret; // [sp+28h] [bp+28h]
  unsigned int i; // [sp+2Ch] [bp+2Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( opt_multi_version )
      {
        strcpy((char *)buf, "Q\t");
        buf[3] = 16;
        buf[4] = HIBYTE(hcnt);
        buf[5] = BYTE2(hcnt);
        buf[6] = BYTE1(hcnt);
        buf[7] = hcnt;
        buf[8] = CRC5(buf, 64u);
        cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
        cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
        cmd_buf[2] = buf[8] << 24;
        set_BC_command_buffer(cmd_buf);
        ret = get_BC_write_command();
        value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
        set_BC_write_command(value);
      }
    }
  }
}
