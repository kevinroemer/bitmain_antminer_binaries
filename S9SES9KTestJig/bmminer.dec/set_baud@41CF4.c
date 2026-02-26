void __cdecl set_baud(unsigned __int8 bauddiv, int no_use)
{
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+81Ch] [bp+80Ch] BYREF
  unsigned __int8 buf[9]; // [sp+828h] [bp+818h] BYREF
  unsigned int value; // [sp+834h] [bp+824h]
  unsigned int ret; // [sp+838h] [bp+828h]
  unsigned int i; // [sp+83Ch] [bp+82Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( opt_multi_version )
      {
        gBM1393_MISC_CONTROL_reg = gBM1393_MISC_CONTROL_reg & 0xFFFFE0FF | ((bauddiv & 0x1F) << 8);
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
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            tmp42,
            2048u,
            "%s: cmd_buf[0]=0x%x, cmd_buf[1]=0x%x, cmd_buf[2]=0x%x, misc=0x%x\n",
            "set_baud",
            cmd_buf[0],
            cmd_buf[1],
            cmd_buf[2],
            gBM1393_MISC_CONTROL_reg);
          applog(5, tmp42, 0);
        }

        set_BC_command_buffer(cmd_buf);
        ret = get_BC_write_command();
        value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
        set_BC_write_command(value);
      }
      else
      {
        buf[1] = 16;
        buf[2] = bauddiv & 0x1F;
        buf[0] = -122;
        buf[3] = CRC5(buf, 27u);
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(
            tmp42,
            2048u,
            "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
            "set_baud",
            buf[0],
            buf[1],
            buf[2],
            buf[3]);
          applog(7, tmp42, 0);
        }

        cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
        set_BC_command_buffer(cmd_buf);
        ret = get_BC_write_command();
        value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
        set_BC_write_command(value);
      }
    }
  }

  cgsleep_us(50000);
  ret = get_BC_write_command();
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "%s: read bc write is 0x%0x\n", "set_baud", ret);
    applog(5, tmp42, 0);
  }

  value = bauddiv & 0x3F | ret & 0xFFFFFFC0;
  set_BC_write_command(value);
  dev->baud = bauddiv;
}
