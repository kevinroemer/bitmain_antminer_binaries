int bitmain_axi_init()
{
  char v2[1024]; // [sp+8h] [bp+0h] BYREF
  int v3; // [sp+408h] [bp+400h]
  int v4; // [sp+40Ch] [bp+404h]

  v4 = 0;
  fd_fpga = open("/dev/axi_fpga_dev", 2);
  if ( fd_fpga >= 0 )
  {
    axi_fpga_addr = (int)mmap(nullptr, 4608u, 3, 1, fd_fpga, 0);
    if ( axi_fpga_addr )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v2, 1024u, "mmap axi_fpga_addr = 0x%p\n", (const void *)axi_fpga_addr);
        applog(2, v2, 0);
      }

      v3 = (unsigned __int16)*(_DWORD *)axi_fpga_addr;
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v2, 1024u, "axi_fpga_addr data = 0x%x\n", v3);
        applog(2, v2, 0);
      }

      fd_fpga_mem = open("/dev/fpga_mem", 2);
      if ( fd_fpga_mem >= 0 )
      {
        fpga_mem_addr = (int)mmap(nullptr, 16777216u, 3, 1, fd_fpga_mem, 0);
        if ( fpga_mem_addr )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 1 )
          {
            snprintf(v2, 1024u, "mmap fpga_mem_addr = 0x%p\n", (const void *)fpga_mem_addr);
            applog(2, v2, 0);
          }

          return v4;
        }
        else
        {
          if ( use_syslog || opt_log_output || opt_log_level > 1 )
          {
            snprintf(v2, 1024u, "mmap fpga_mem_addr failed. fpga_mem_addr = 0x%p\n", (const void *)fpga_mem_addr);
            applog(2, v2, 0);
          }

          return -1;
        }
      }
      else
      {
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(v2, 1024u, "/dev/fpga_mem open failed. fd_fpga_mem = %d\n", fd_fpga_mem);
          applog(2, v2, 0);
        }

        return -1;
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v2, 1024u, "mmap axi_fpga_addr failed. axi_fpga_addr = 0x%p\n", (const void *)axi_fpga_addr);
        applog(2, v2, 0);
      }

      return -1;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v2, 1024u, "/dev/axi_fpga_dev open failed. fd = %d\n", fd_fpga);
      applog(2, v2, 0);
    }

    return -1;
  }
}
