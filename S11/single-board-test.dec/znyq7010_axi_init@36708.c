int __fastcall znyq7010_axi_init(_DWORD *a1)
{
  FILE *v4; // [sp+14h] [bp+Ch]
  FILE *v5; // [sp+18h] [bp+10h]
  FILE *v6; // [sp+1Ch] [bp+14h]
  FILE *v7; // [sp+20h] [bp+18h]
  FILE *v8; // [sp+24h] [bp+1Ch]
  FILE *v9; // [sp+28h] [bp+20h]
  FILE *v10; // [sp+2Ch] [bp+24h]
  int v11; // [sp+30h] [bp+28h]
  FILE *v12; // [sp+34h] [bp+2Ch]
  FILE *v13; // [sp+38h] [bp+30h]
  FILE *stream; // [sp+3Ch] [bp+34h]

  fd = open("/dev/axi_fpga_dev", 2);
  if ( fd < 0 )
  {
    if ( (unsigned int)log_level > 1 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: /dev/axi_fpga_dev open failed. fd = %d\n", "znyq7010.c", 218, fd);
      }

      fclose(stream);
    }

LABEL_x6790:
    perror("open");
    return -1;
  }

  axi_fpga_addr = (int)mmap(nullptr, 352u, 3, 1, fd, 0);
  if ( axi_fpga_addr )
  {
    if ( (unsigned int)log_level > 5 )
    {
      v12 = fopen(log_file, "a+");
      if ( v12 )
      {
        fprintf(v12, "%s:%d: mmap axi_fpga_addr = 0x%x\n", "znyq7010.c", 229, axi_fpga_addr);
      }

      fclose(v12);
    }

    v11 = *(_DWORD *)axi_fpga_addr;
    if ( (unsigned __int16)*(_DWORD *)axi_fpga_addr != 50433 && (unsigned int)log_level > 5 )
    {
      v10 = fopen(log_file, "a+");
      if ( v10 )
      {
        fprintf(
          v10,
          "%s:%d: data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n",
          "znyq7010.c",
          235,
          v11,
          50433);
      }

      fclose(v10);
    }

    if ( (unsigned int)log_level > 5 )
    {
      v9 = fopen(log_file, "a+");
      if ( v9 )
      {
        fprintf(v9, "%s:%d: axi_fpga_addr data = 0x%x\n", "znyq7010.c", 238, v11);
      }

      fclose(v9);
    }

    fd_fpga_mem = open("/dev/fpga_mem", 2);
    if ( fd_fpga_mem < 0 )
    {
      if ( (unsigned int)log_level > 5 )
      {
        v8 = fopen(log_file, "a+");
        if ( v8 )
        {
          fprintf(v8, "%s:%d: /dev/fpga_mem open failed. fd_fpga_mem = %d\n", "znyq7010.c", 243, fd_fpga_mem);
        }

        fclose(v8);
      }

      goto LABEL_x6790;
    }

    fpga_mem_addr = (int)mmap(nullptr, 16777216u, 3, 1, fd_fpga_mem, 0);
    if ( fpga_mem_addr )
    {
      if ( (unsigned int)log_level > 5 )
      {
        v6 = fopen(log_file, "a+");
        if ( v6 )
        {
          fprintf(v6, "%s:%d: mmap fpga_mem_addr = 0x%x\n", "znyq7010.c", 254, fpga_mem_addr);
        }

        fclose(v6);
      }

      nonce2_jobid_address = fpga_mem_addr;
      job_start_address_1 = fpga_mem_addr + 2097152;
      job_start_address_2 = fpga_mem_addr + 2162688;
      if ( (unsigned int)log_level > 5 )
      {
        v5 = fopen(log_file, "a+");
        if ( v5 )
        {
          fprintf(v5, "%s:%d: job_start_address_1 = 0x%x\n", "znyq7010.c", 260, job_start_address_1);
        }

        fclose(v5);
      }

      if ( (unsigned int)log_level > 5 )
      {
        v4 = fopen(log_file, "a+");
        if ( v4 )
        {
          fprintf(v4, "%s:%d: job_start_address_2 = 0x%x\n", "znyq7010.c", 261, job_start_address_2);
        }

        fclose(v4);
      }

      set_nonce2_and_job_id_store_address(1056964608);
      set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
      *a1 = job_start_address_1;
      return 0;
    }
    else
    {
      if ( (unsigned int)log_level > 5 )
      {
        v7 = fopen(log_file, "a+");
        if ( v7 )
        {
          fprintf(v7, "%s:%d: mmap fpga_mem_addr failed. fpga_mem_addr = 0x%x\n", "znyq7010.c", 251, fpga_mem_addr);
        }

        fclose(v7);
      }

      return -1;
    }
  }
  else
  {
    if ( (unsigned int)log_level > 1 )
    {
      v13 = fopen(log_file, "a+");
      if ( v13 )
      {
        fprintf(v13, "%s:%d: mmap axi_fpga_addr failed. axi_fpga_addr = 0x%x\n", "znyq7010.c", 226, axi_fpga_addr);
      }

      fclose(v13);
    }

    return -1;
  }
}
