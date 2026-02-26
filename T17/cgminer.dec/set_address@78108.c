void __cdecl set_address(unsigned __int8 chain, unsigned __int8 mode, unsigned __int8 address)
{
  unsigned int cmd_buf[3]; // [sp+8h] [bp-24h] BYREF
  unsigned __int8 buf[9]; // [sp+14h] [bp-18h] BYREF
  unsigned int value; // [sp+20h] [bp-Ch]
  unsigned int ret; // [sp+24h] [bp-8h]

  *(_DWORD *)buf = 1344;
  *(_DWORD *)&buf[4] = 0;
  buf[8] = 0;
  cmd_buf[2] = 0;
  buf[2] = address;
  buf[4] = CRC5(buf, 32u);
  cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
  cmd_buf[1] = buf[4] << 24;
  while ( 1 )
  {
    ret = get_BC_write_command();
    if ( (ret & 2147483648) == 0 )
    {
      break;
    }

    cgsleep_ms(1);
  }

  set_BC_command_buffer(cmd_buf);
  value = (chain << 16) | ret & 0xFFF0FFFF | 0x80800000;
  set_BC_write_command(value);
}
