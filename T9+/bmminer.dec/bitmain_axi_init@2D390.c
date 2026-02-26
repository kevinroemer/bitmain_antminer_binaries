int bitmain_axi_init()
{
  int fd; // r0
  unsigned int *v1; // r0
  int v2; // r0
  unsigned int *v3; // r0
  all_parameters *v4; // r0
  _BOOL4 v5; // r3
  int result; // r0
  _BOOL4 v7; // r2
  unsigned int v8; // r5
  unsigned int *v9; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  fd = open("/dev/axi_fpga_dev", 2);
  ::fd = fd;
  if ( fd < 0 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x746;
    }

    snprintf(tmp42, 2048u, "/dev/axi_fpga_dev open failed. fd = %d\n", fd);
    goto LABEL_x73C;
  }

  v1 = (unsigned int *)mmap(nullptr, 352u, 3, 1, fd, 0);
  axi_fpga_addr = v1;
  if ( !v1 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -1;
    }

    snprintf(tmp42, 2048u, "mmap axi_fpga_addr failed. axi_fpga_addr = 0x%x\n", 0);

LABEL_x6A8:
    applog(7, tmp42, 0);
    return -1;
  }

  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(tmp42, 2048u, "mmap axi_fpga_addr = 0x%x\n", v1);
      applog(7, tmp42, 0);
      v7 = opt_debug;
      v8 = *axi_fpga_addr;
      if ( (unsigned __int16)*axi_fpga_addr == 50433 )
      {
        goto LABEL_x5CA;
      }

      if ( !opt_debug )
      {
        goto LABEL_x3D0;
      }

      if ( use_syslog )
      {
LABEL_x5AA:
        snprintf(tmp42, 2048u, "data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n", v8, 50433);
        applog(7, tmp42, 0);
        v7 = opt_debug;

LABEL_x5CA:
        if ( !v7 )
        {
          goto LABEL_x3D0;
        }

LABEL_x5D0:
        if ( use_syslog || opt_log_output )
        {
LABEL_x4E4:
          snprintf(tmp42, 2048u, "axi_fpga_addr data = 0x%x\n", v8);
          applog(7, tmp42, 0);
          goto LABEL_x3D0;
        }

LABEL_x4DC:
        if ( opt_log_level <= 6 )
        {
          goto LABEL_x3D0;
        }

        goto LABEL_x4E4;
      }
    }
    else
    {
      v8 = *v1;
      if ( (unsigned __int16)*v1 == 50433 )
      {
        goto LABEL_x5D0;
      }
    }

    if ( !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x4DC;
    }

    goto LABEL_x5AA;
  }

LABEL_x3D0:
  v2 = open("/dev/fpga_mem", 2);
  fd_fpga_mem = v2;
  if ( v2 < 0 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x746;
    }

    snprintf(tmp42, 2048u, "/dev/fpga_mem open failed. fd_fpga_mem = %d\n", v2);

LABEL_x73C:
    applog(7, tmp42, 0);

LABEL_x746:
    perror("open");
    return -1;
  }

  v3 = (unsigned int *)mmap(nullptr, 16777216u, 3, 1, v2, 0);
  fpga_mem_addr = v3;
  if ( !v3 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -1;
    }

    snprintf(tmp42, 2048u, "mmap fpga_mem_addr failed. fpga_mem_addr = 0x%x\n", 0);
    goto LABEL_x6A8;
  }

  if ( !opt_debug )
  {
    nonce2_jobid_address = v3;
    job_start_address_1 = v3 + 524288;
    job_start_address_2 = v3 + 540672;
    goto LABEL_x41C;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 6 )
  {
    snprintf(tmp42, 2048u, "mmap fpga_mem_addr = 0x%x\n", v3);
    applog(7, tmp42, 0);
    v9 = fpga_mem_addr + 524288;
    nonce2_jobid_address = fpga_mem_addr;
    job_start_address_1 = fpga_mem_addr + 524288;
    job_start_address_2 = fpga_mem_addr + 540672;
    if ( !opt_debug )
    {
      goto LABEL_x41C;
    }
  }
  else
  {
    v9 = v3 + 524288;
    nonce2_jobid_address = v3;
    job_start_address_1 = v3 + 524288;
    job_start_address_2 = v3 + 540672;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 6 )
  {
    snprintf(tmp42, 2048u, "job_start_address_1 = 0x%x\n", v9);
    applog(7, tmp42, 0);
    if ( !opt_debug )
    {
      goto LABEL_x41C;
    }

    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x58C;
    }
  }

  if ( opt_log_level > 6 )
  {
LABEL_x58C:
    snprintf(tmp42, 2048u, "job_start_address_2 = 0x%x\n", job_start_address_2);
    applog(7, tmp42, 0);
  }

LABEL_x41C:
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  v4 = (all_parameters *)calloc(12316u, 1u);
  dev = v4;
  if ( !v4 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "kmalloc for dev failed.\n");
      applog(7, tmp42, 0);
      return -1;
    }

    return -1;
  }

  v5 = opt_debug;
  v4->current_job_start_address = job_start_address_1;
  if ( !v5 )
  {
    return 0;
  }

  if ( use_syslog || (result = opt_log_output) != 0 || opt_log_level > 6 )
  {
    strcpy(tmp42, "kmalloc for dev success.\n");
    applog(7, tmp42, 0);
    return 0;
  }

  return result;
}
