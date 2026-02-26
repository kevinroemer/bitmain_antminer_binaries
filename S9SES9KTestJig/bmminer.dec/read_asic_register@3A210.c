void __cdecl read_asic_register(
        unsigned __int8 chain,
        unsigned __int8 mode,
        unsigned __int8 chip_addr,
        unsigned __int8 reg_addr)
{
  int hash_on_plug; // r0
  char tmp42[2048]; // [sp+24h] [bp+Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+C24h] [bp+C0Ch] BYREF
  unsigned __int8 buf_vil[12]; // [sp+C30h] [bp+C18h] BYREF
  unsigned __int8 buf[5]; // [sp+C3Ch] [bp+C24h] BYREF
  unsigned int value; // [sp+C44h] [bp+C2Ch]
  unsigned int ret; // [sp+C48h] [bp+C30h]
  int wait_count; // [sp+C4Ch] [bp+C34h]

  buf[0] = 0;
  buf[1] = 0;
  buf[2] = 0;
  buf[3] = 0;
  buf[4] = 0;
  memset(buf_vil, 0, sizeof(buf_vil));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  wait_count = 0;
  if ( opt_multi_version )
  {
    buf[0] = 66;
    if ( mode )
    {
      buf[0] |= 16u;
    }

    buf[1] = 5;
    buf[2] = chip_addr;
    buf[3] = reg_addr;
    buf[4] = CRC5(buf, 32u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s:VIL buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x",
        "read_asic_register",
        buf[0],
        buf[1],
        buf[2],
        buf[3],
        buf[4]);
      applog(7, tmp42, 0);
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
      if ( ++wait_count > 3000 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          hash_on_plug = get_hash_on_plug();
          snprintf(tmp42, 2048u, "Error: clement debug: wait BC ready timeout, PLUG ON=0x%08x..\n", hash_on_plug);
          applog(5, tmp42, 0);
        }

        break;
      }
    }

    set_BC_command_buffer(cmd_buf);
    value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
    set_BC_write_command(value);
  }
  else
  {
    buf[0] = 2;
    buf[1] = chip_addr;
    buf[2] = reg_addr;
    if ( mode )
    {
      buf[0] |= 128u;
    }

    buf[3] = CRC5(buf, 27u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
        "read_asic_register",
        buf[0],
        buf[1],
        buf[2],
        buf[3]);
      applog(7, tmp42, 0);
    }

    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    set_BC_command_buffer(cmd_buf);
    value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
    set_BC_write_command(value);
  }
}
