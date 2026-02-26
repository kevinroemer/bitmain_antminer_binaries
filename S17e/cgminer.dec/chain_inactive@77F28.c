void __cdecl chain_inactive(unsigned __int8 chain)
{
  unsigned int cmd_buf[3]; // [sp+20h] [bp-24h] BYREF
  unsigned __int8 buf[5]; // [sp+2Ch] [bp-18h] BYREF
  unsigned int value; // [sp+34h] [bp-10h]
  unsigned int ret; // [sp+38h] [bp-Ch]
  FILE *pFile; // [sp+3Ch] [bp-8h]

  buf[4] = 5;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  buf[0] = 83;
  buf[1] = 5;
  buf[2] = 0;
  buf[3] = 0;
  buf[4] = CRC5(buf, 32u);
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x\n",
        "chip1391.c",
        96,
        "chain_inactive",
        buf[0],
        buf[1],
        buf[2],
        buf[3],
        buf[4]);
    }

    fclose(pFile);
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
  value = (chain << 16) | ret & 0xFFF0FFFF | 0x80800000;
  set_BC_write_command(value);
}
