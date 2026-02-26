void __cdecl set_address(unsigned __int8 chain, unsigned __int8 mode, unsigned __int8 address)
{
  unsigned int cmd_buf[3]; // [sp+24h] [bp+Ch] BYREF
  unsigned __int8 buf[9]; // [sp+30h] [bp+18h] BYREF
  FILE *pFile; // [sp+3Ch] [bp+24h]
  unsigned int value; // [sp+40h] [bp+28h]
  unsigned int ret; // [sp+44h] [bp+2Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( opt_multi_version )
  {
    buf[0] = 64;
    buf[1] = 5;
    buf[2] = address;
    buf[3] = 0;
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
    value = ret & 0xFFF0FFFF | (chain << 16) | 0x80800000;
    set_BC_write_command(value);
  }
  else
  {
    buf[0] = 0;
    buf[1] = address;
    buf[2] = 0;
    if ( mode )
    {
      buf[0] |= 128u;
    }

    buf[3] = CRC5(buf, 27u);
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
          "asic.c",
          533,
          "set_address",
          buf[0],
          buf[1],
          buf[2],
          buf[3]);
      }

      fclose(pFile);
    }

    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    set_BC_command_buffer(cmd_buf);
    value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
    set_BC_write_command(value);
  }
}
