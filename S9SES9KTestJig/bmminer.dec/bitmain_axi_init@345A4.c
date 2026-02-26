int bitmain_axi_init()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  unsigned int data; // [sp+808h] [bp+800h]
  int ret; // [sp+80Ch] [bp+804h]

  ret = 0;
  fd = open("/dev/axi_fpga_dev", 2);
  if ( fd < 0 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "/dev/axi_fpga_dev open failed. fd = %d\n", fd);
      applog(7, tmp42, 0);
    }

LABEL_x463C:
    perror("open");
    return -1;
  }

  axi_fpga_addr = (unsigned int *)mmap(nullptr, 352u, 3, 1, fd, 0);
  if ( axi_fpga_addr )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "mmap axi_fpga_addr = 0x%x\n", axi_fpga_addr);
      applog(7, tmp42, 0);
    }

    data = *axi_fpga_addr;
    if ( (unsigned __int16)data != 50433 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n", data, 50433);
      applog(7, tmp42, 0);
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "axi_fpga_addr data = 0x%x\n", data);
      applog(7, tmp42, 0);
    }

    fd_fpga_mem = open("/dev/fpga_mem", 2);
    if ( fd_fpga_mem < 0 )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "/dev/fpga_mem open failed. fd_fpga_mem = %d\n", fd_fpga_mem);
        applog(7, tmp42, 0);
      }

      goto LABEL_x463C;
    }

    fpga_mem_addr = (unsigned int *)mmap(nullptr, 16777216u, 3, 1, fd_fpga_mem, 0);
    if ( fpga_mem_addr )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "mmap fpga_mem_addr = 0x%x\n", fpga_mem_addr);
        applog(7, tmp42, 0);
      }

      nonce2_jobid_address = fpga_mem_addr;
      job_start_address_1 = fpga_mem_addr + 524288;
      job_start_address_2 = fpga_mem_addr + 540672;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "job_start_address_1 = 0x%x\n", job_start_address_1);
        applog(7, tmp42, 0);
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "job_start_address_2 = 0x%x\n", job_start_address_2);
        applog(7, tmp42, 0);
      }

      set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
      set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
      dev = (all_parameters *)calloc(21624u, 1u);
      if ( dev )
      {
        dev->current_job_start_address = job_start_address_1;
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "kmalloc for dev success.\n");
          applog(7, tmp42, 0);
        }

        return ret;
      }
      else
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "kmalloc for dev failed.\n");
          applog(7, tmp42, 0);
        }

        return -1;
      }
    }
    else
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "mmap fpga_mem_addr failed. fpga_mem_addr = 0x%x\n", fpga_mem_addr);
        applog(7, tmp42, 0);
      }

      return -1;
    }
  }
  else
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "mmap axi_fpga_addr failed. axi_fpga_addr = 0x%x\n", axi_fpga_addr);
      applog(7, tmp42, 0);
    }

    return -1;
  }
}
