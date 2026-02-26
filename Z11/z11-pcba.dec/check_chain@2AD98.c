int check_chain()
{
  char v2[1024]; // [sp+8h] [bp+0h] BYREF
  int axi_fpga; // [sp+408h] [bp+400h]
  unsigned __int8 i; // [sp+40Fh] [bp+407h]

  i = -1;
  axi_fpga = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v2, 1024u, "--- %s\n", "check_chain");
    applog(2, v2, 0);
  }

  dword_F29B4 = 0;
  axi_fpga = read_axi_fpga(2);
  if ( axi_fpga == 1 || axi_fpga == 2 || axi_fpga == 4 || axi_fpga == 8 )
  {
    for ( i = 0; !i; ++i )
    {
      chain_info[0] = 0;
      chain_info[1] = 0;
      if ( (axi_fpga & 1) != 0 )
      {
        *((_DWORD *)&cgpu + i + 21) = 1;
        ++dword_F29B4;
        gChain_exist[i] = 1;
        *((_BYTE *)&gChain_fd + i) = i;
        gChain = i;
        gI2c = 0;
        chain_info[2 * i] = i;
        chain_info[2 * i + 1] = gI2c;
        g_chain[8 * i] = *((unsigned __int8 *)&gChain_fd + i);
        LOBYTE(g_chain[8 * i + 1]) = i;
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(
            v2,
            1024u,
            "%s: gChain = %d, gI2c = %d\n",
            "check_chain",
            (unsigned __int8)gChain,
            (unsigned __int8)gI2c);
          applog(2, v2, 0);
        }
      }
      else
      {
        *((_DWORD *)&cgpu + i + 21) = 0;
      }
    }

    return 0;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v2, 1024u, "%s: Test zhiju only support 1 plug, but now is 0x%08x\n", "check_chain", axi_fpga);
      applog(2, v2, 0);
    }

    return -1;
  }
}
