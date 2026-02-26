void __fastcall read_asic_register(
        unsigned __int8 chain,
        unsigned __int8 mode,
        unsigned __int8 chip_addr,
        unsigned __int8 reg_addr)
{
  int v4; // r8
  int v5; // r6
  int v6; // r5
  int v7; // r3
  unsigned int v8; // r0
  int v9; // r3
  int v10; // r1
  int v11; // r4
  unsigned int hash_on_plug; // r0
  unsigned __int8 buf[8]; // [sp+1Ch] [bp-814h] BYREF
  unsigned int cmd_buf[3]; // [sp+24h] [bp-80Ch] BYREF
  char tmp42[2048]; // [sp+30h] [bp-800h] BYREF

  v4 = chain;
  v5 = reg_addr;
  buf[3] = 0;
  v6 = chip_addr;
  buf[4] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( opt_multi_version )
  {
    if ( mode )
    {
      buf[0] = 84;
    }
    else
    {
      buf[0] = 68;
    }

    buf[1] = 5;
    buf[2] = chip_addr;
    buf[3] = reg_addr;
    v9 = CRC5(buf, 32u);
    buf[4] = v9;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s:VIL buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x",
        "read_asic_register",
        buf[0],
        5,
        v6,
        v5,
        v9);
      applog(7, tmp42, 0);
      v6 = buf[2];
      v5 = buf[3];
      v9 = buf[4];
      v10 = buf[1] << 16;
    }
    else
    {
      v10 = 327680;
    }

    v11 = 3001;
    cmd_buf[1] = v9 << 24;
    cmd_buf[0] = v5 | v10 | (buf[0] << 24) | (v6 << 8);
    while ( (get_BC_write_command() & 2147483648) != 0 )
    {
      cgsleep_ms(1);
      if ( !--v11 )
      {
        hash_on_plug = get_hash_on_plug();
        sprintf(tmp42, "Error: clement debug: wait BC ready timeout, PLUG ON=0x%08x..\n", hash_on_plug);
        writeInitLogFile(tmp42);
        break;
      }
    }
  }
  else
  {
    buf[1] = chip_addr;
    buf[2] = reg_addr;
    buf[0] = 4;
    if ( mode )
    {
      buf[0] = -124;
    }

    v7 = CRC5(buf, 27u);
    buf[3] = v7;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
        "read_asic_register",
        buf[0],
        v6,
        v5,
        v7);
      applog(7, tmp42, 0);
      v6 = buf[1];
      v5 = buf[2];
      v7 = buf[3];
    }

    cmd_buf[0] = v7 | (buf[0] << 24) | (v6 << 16) | (v5 << 8);
  }

  set_BC_command_buffer(cmd_buf);
  v8 = get_BC_write_command();
  set_BC_write_command((v4 << 16) | 0x80800000 | v8 & 0xFFF0FFFF);
}
