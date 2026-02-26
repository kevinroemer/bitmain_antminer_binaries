void __cdecl chain_inactive(unsigned __int8 chain)
{
  unsigned int cmd_buf[3]; // [sp+24h] [bp+Ch] BYREF
  unsigned __int8 buf[5]; // [sp+30h] [bp+18h] BYREF
  FILE *pFile; // [sp+38h] [bp+20h]
  unsigned int value; // [sp+3Ch] [bp+24h]
  unsigned int ret; // [sp+40h] [bp+28h]
  FILE *pFile_0; // [sp+44h] [bp+2Ch]

  buf[0] = 0;
  buf[1] = 0;
  buf[2] = 0;
  buf[3] = 0;
  buf[4] = 5;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( opt_multi_version )
  {
    buf[0] = 83;
    buf[1] = 5;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = CRC5(buf, 32u);
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x\n",
          "asic.c",
          502,
          "chain_inactive",
          buf[0],
          buf[1],
          buf[2],
          buf[3],
          buf[4]);
      }

      fclose(pFile_0);
    }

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
    buf[0] = -125;
    buf[1] = 0;
    buf[2] = 0;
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
          486,
          "chain_inactive",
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
