void __cdecl set_misc_control(unsigned __int8 chain, unsigned __int8 mode, unsigned __int8 addr, int i2c)
{
  unsigned int cmd_buf[3]; // [sp+20h] [bp+8h] BYREF
  unsigned __int8 buf[9]; // [sp+2Ch] [bp+14h] BYREF
  unsigned int value; // [sp+38h] [bp+20h]
  FILE *pFile; // [sp+40h] [bp+28h]
  unsigned int temp_misc; // [sp+44h] [bp+2Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  temp_misc = gBM1393_MISC_CONTROL_reg;
  if ( i2c )
  {
    temp_misc |= 16480u;
  }

  buf[0] = 65;
  if ( mode )
  {
    buf[0] |= 16u;
  }

  buf[1] = 9;
  buf[2] = addr;
  buf[3] = 24;
  buf[4] = HIBYTE(temp_misc);
  buf[5] = BYTE2(temp_misc);
  buf[6] = BYTE1(temp_misc);
  buf[7] = temp_misc;
  buf[8] = CRC5(buf, 64u);
  cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
  cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
  cmd_buf[2] = buf[8] << 24;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: cmd_buf[0]=0x%x, cmd_buf[1]=0x%x, cmd_buf[2]=0x%x, misc=0x%x\n",
        "asic.c",
        1429,
        "set_misc_control",
        cmd_buf[0],
        cmd_buf[1],
        cmd_buf[2],
        temp_misc);
    }

    fclose(pFile);
  }

  set_BC_command_buffer(cmd_buf);
  value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
  set_BC_write_command(value);
}
