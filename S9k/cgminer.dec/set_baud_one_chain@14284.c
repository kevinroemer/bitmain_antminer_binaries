void __cdecl set_baud_one_chain(unsigned __int8 bauddiv, int change_fpga_baud, const uint8_t chain)
{
  unsigned int cmd_buf[4]; // [sp+24h] [bp+Ch] BYREF
  unsigned __int8 buf[10]; // [sp+34h] [bp+1Ch] BYREF
  FILE *pFile_2; // [sp+40h] [bp+28h]
  FILE *pFile_1; // [sp+44h] [bp+2Ch]
  FILE *pFile; // [sp+48h] [bp+30h]
  unsigned int value; // [sp+4Ch] [bp+34h]
  unsigned int ret; // [sp+50h] [bp+38h]
  FILE *pFile_0; // [sp+54h] [bp+3Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( dev->chain_exist[chain] == 1 )
  {
    if ( opt_multi_version )
    {
      gBM1393_MISC_CONTROL_reg = gBM1393_MISC_CONTROL_reg & 0xFFFFE0FF | (bauddiv << 8) & 0x1F00;
      strcpy((char *)buf, "Q\t");
      buf[3] = 24;
      buf[4] = HIBYTE(gBM1393_MISC_CONTROL_reg);
      buf[5] = BYTE2(gBM1393_MISC_CONTROL_reg);
      buf[6] = BYTE1(gBM1393_MISC_CONTROL_reg);
      buf[7] = gBM1393_MISC_CONTROL_reg;
      buf[8] = CRC5(buf, 64u);
      cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
      cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
      cmd_buf[2] = buf[8] << 24;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: cmd_buf[0]=0x%x, cmd_buf[1]=0x%x, cmd_buf[2]=0x%x, misc=0x%x\n",
            "asic.c",
            1126,
            "set_baud_one_chain",
            cmd_buf[0],
            cmd_buf[1],
            cmd_buf[2],
            gBM1393_MISC_CONTROL_reg);
        }

        fclose(pFile_0);
      }

      set_BC_command_buffer(cmd_buf);
      ret = get_BC_write_command();
      value = ret & 0xFFF0FFFF | (chain << 16) | 0x80800000;
      set_BC_write_command(value);
    }
    else
    {
      buf[1] = 16;
      buf[2] = bauddiv & 0x1F;
      buf[0] = -122;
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
            1100,
            "set_baud_one_chain",
            buf[0],
            buf[1],
            buf[2],
            buf[3]);
        }

        fclose(pFile);
      }

      cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
      set_BC_command_buffer(cmd_buf);
      ret = get_BC_write_command();
      value = ret & 0xFFF0FFFF | (chain << 16) | 0x80800000;
      set_BC_write_command(value);
    }

    if ( change_fpga_baud )
    {
      cgsleep_us(50000);
      ret = get_BC_write_command();
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: read bc write is 0x%0x\n", "asic.c", 1139, "set_baud_one_chain", ret);
        }

        fclose(pFile_1);
      }

      value = bauddiv & 0x3F | ret & 0xFFFFFFC0;
      set_BC_write_command(value);
      dev->baud = bauddiv;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(pFile_2, "%s:%d:%s: set baud %d\n", "asic.c", 1144, "set_baud_one_chain", dev->baud);
        }

        fclose(pFile_2);
      }
    }
  }
}
