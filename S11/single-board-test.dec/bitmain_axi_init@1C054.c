int bitmain_axi_init()
{
  FILE *v2; // [sp+8h] [bp+0h]
  FILE *v3; // [sp+Ch] [bp+4h]
  FILE *v4; // [sp+10h] [bp+8h]
  FILE *v5; // [sp+14h] [bp+Ch]
  FILE *v6; // [sp+18h] [bp+10h]
  int v7; // [sp+1Ch] [bp+14h]
  FILE *v8; // [sp+20h] [bp+18h]
  FILE *v9; // [sp+24h] [bp+1Ch]
  FILE *stream; // [sp+28h] [bp+20h]

  dword_13CA2CC = open("/dev/axi_fpga_dev", 2);
  if ( dword_13CA2CC < 0 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: /dev/axi_fpga_dev open failed. fd = %d\n", "driver-bitmain.c", 1766, dword_13CA2CC);
      }

      fclose(stream);
    }

LABEL_xE6:
    perror("open");
    return -1;
  }

  axi_fpga_addr = (int)mmap(nullptr, 352u, 3, 1, dword_13CA2CC, 0);
  if ( axi_fpga_addr )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v8 = fopen(log_file, "a+");
      if ( v8 )
      {
        fprintf(v8, "%s:%d: mmap axi_fpga_addr = 0x%x\n", "driver-bitmain.c", 1777, axi_fpga_addr);
      }

      fclose(v8);
    }

    v7 = (unsigned __int16)*(_DWORD *)axi_fpga_addr;
    if ( (unsigned int)log_level > 3 )
    {
      v6 = fopen(log_file, "a+");
      if ( v6 )
      {
        fprintf(v6, "%s:%d: axi_fpga_addr data = 0x%x\n", "driver-bitmain.c", 1782, v7);
      }

      fclose(v6);
    }

    fd_fpga_mem = open("/dev/fpga_mem", 2);
    if ( fd_fpga_mem < 0 )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v5 = fopen(log_file, "a+");
        if ( v5 )
        {
          fprintf(v5, "%s:%d: /dev/fpga_mem open failed. fd_fpga_mem = %d\n", "driver-bitmain.c", 1787, fd_fpga_mem);
        }

        fclose(v5);
      }

      goto LABEL_xE6;
    }

    fpga_mem_addr = (int)mmap(nullptr, 16777216u, 3, 1, fd_fpga_mem, 0);
    if ( fpga_mem_addr )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v3 = fopen(log_file, "a+");
        if ( v3 )
        {
          fprintf(v3, "%s:%d: mmap fpga_mem_addr = 0x%x\n", "driver-bitmain.c", 1798, fpga_mem_addr);
        }

        fclose(v3);
      }

      nonce2_jobid_address = fpga_mem_addr;
      set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
      reg_value_buf = (int)malloc(4128u);
      if ( reg_value_buf )
      {
        memset((void *)reg_value_buf, 0, 4128u);
        return 0;
      }
      else
      {
        if ( (unsigned int)log_level > 3 )
        {
          v2 = fopen(log_file, "a+");
          if ( v2 )
          {
            fprintf(v2, "%s:%d: %s: malloc reg_value_buf failed\n", "driver-bitmain.c", 1808, "bitmain_axi_init");
          }

          fclose(v2);
        }

        return -4;
      }
    }
    else
    {
      if ( (unsigned int)log_level > 3 )
      {
        v4 = fopen(log_file, "a+");
        if ( v4 )
        {
          fprintf(
            v4,
            "%s:%d: mmap fpga_mem_addr failed. fpga_mem_addr = 0x%x\n",
            "driver-bitmain.c",
            1795,
            fpga_mem_addr);
        }

        fclose(v4);
      }

      return -1;
    }
  }
  else
  {
    if ( (unsigned int)log_level > 3 )
    {
      v9 = fopen(log_file, "a+");
      if ( v9 )
      {
        fprintf(v9, "%s:%d: mmap axi_fpga_addr failed. axi_fpga_addr = 0x%x\n", "driver-bitmain.c", 1774, axi_fpga_addr);
      }

      fclose(v9);
    }

    return -1;
  }
}
