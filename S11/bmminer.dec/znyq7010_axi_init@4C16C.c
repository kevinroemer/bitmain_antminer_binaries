int __fastcall znyq7010_axi_init(_DWORD *a1)
{
  int v2; // r0
  int v3; // r0
  void *v4; // r0
  FILE *v6; // r0
  FILE *v7; // r8
  unsigned int v8; // r3
  int v9; // r8
  FILE *v10; // r0
  FILE *v11; // r10
  FILE *v12; // r0
  FILE *v13; // r6
  FILE *v14; // r0
  FILE *v15; // r8
  FILE *v16; // r0
  FILE *v17; // r8
  FILE *v18; // r0
  FILE *v19; // r5
  FILE *v20; // r0
  FILE *v21; // r5
  FILE *v22; // r0
  FILE *v23; // r0
  FILE *v24; // r5
  FILE *v25; // r0
  FILE *v26; // r4

  v2 = open("/dev/axi_fpga_dev", 2);
  fd = v2;
  if ( v2 < 0 )
  {
    if ( (unsigned int)log_level > 1 )
    {
      v23 = fopen(log_file, "a+");
      v24 = v23;
      if ( v23 )
      {
        fprintf(v23, "%s:%d:%s: /dev/axi_fpga_dev open failed. fd = %d\n", "znyq7010.c", 218, "znyq7010_axi_init", fd);
      }

      fclose(v24);
    }

    goto LABEL_x4C8;
  }

  axi_fpga_addr = (int)mmap(nullptr, 352u, 3, 1, v2, 0);
  if ( !axi_fpga_addr )
  {
    if ( (unsigned int)log_level <= 1 )
    {
      return -1;
    }

    v20 = fopen(log_file, "a+");
    v21 = v20;
    if ( v20 )
    {
      fprintf(
        v20,
        "%s:%d:%s: mmap axi_fpga_addr failed. axi_fpga_addr = 0x%x\n",
        "znyq7010.c",
        226,
        "znyq7010_axi_init",
        axi_fpga_addr);
    }

LABEL_x42C:
    fclose(v21);
    return -1;
  }

  if ( (unsigned int)log_level > 5 )
  {
    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(v6, "%s:%d:%s: mmap axi_fpga_addr = 0x%x\n", "znyq7010.c", 229, "znyq7010_axi_init", axi_fpga_addr);
    }

    fclose(v7);
    v8 = log_level;
    v9 = *(_DWORD *)axi_fpga_addr;
    if ( (unsigned __int16)*(_DWORD *)axi_fpga_addr != 50433 )
    {
      if ( (unsigned int)log_level <= 5 )
      {
        goto LABEL_x1C4;
      }

      v10 = fopen(log_file, "a+");
      v11 = v10;
      if ( v10 )
      {
        fprintf(
          v10,
          "%s:%d:%s: data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n",
          "znyq7010.c",
          235,
          "znyq7010_axi_init",
          v9,
          50433);
      }

      fclose(v11);
      v8 = log_level;
    }

    if ( v8 > 5 )
    {
      v12 = fopen(log_file, "a+");
      v13 = v12;
      if ( v12 )
      {
        fprintf(v12, "%s:%d:%s: axi_fpga_addr data = 0x%x\n", "znyq7010.c", 238, "znyq7010_axi_init", v9);
      }

      fclose(v13);
    }
  }

LABEL_x1C4:
  v3 = open("/dev/fpga_mem", 2);
  fd_fpga_mem = v3;
  if ( v3 < 0 )
  {
    if ( (unsigned int)log_level > 5 )
    {
      v25 = fopen(log_file, "a+");
      v26 = v25;
      if ( v25 )
      {
        fprintf(
          v25,
          "%s:%d:%s: /dev/fpga_mem open failed. fd_fpga_mem = %d\n",
          "znyq7010.c",
          243,
          "znyq7010_axi_init",
          fd_fpga_mem);
      }

      fclose(v26);
    }

LABEL_x4C8:
    perror("open");
    return -1;
  }

  v4 = mmap(nullptr, 16777216u, 3, 1, v3, 0);
  fpga_mem_addr = (int)v4;
  if ( !v4 )
  {
    if ( (unsigned int)log_level <= 5 )
    {
      return -1;
    }

    v22 = fopen(log_file, "a+");
    v21 = v22;
    if ( v22 )
    {
      fprintf(
        v22,
        "%s:%d:%s: mmap fpga_mem_addr failed. fpga_mem_addr = 0x%x\n",
        "znyq7010.c",
        251,
        "znyq7010_axi_init",
        fpga_mem_addr);
    }

    goto LABEL_x42C;
  }

  if ( (unsigned int)log_level > 5 )
  {
    v14 = fopen(log_file, "a+");
    v15 = v14;
    if ( v14 )
    {
      fprintf(v14, "%s:%d:%s: mmap fpga_mem_addr = 0x%x\n", "znyq7010.c", 254, "znyq7010_axi_init", fpga_mem_addr);
    }

    fclose(v15);
    nonce2_jobid_address = fpga_mem_addr;
    job_start_address_1 = fpga_mem_addr + 2097152;
    job_start_address_2 = fpga_mem_addr + 2162688;
    if ( (unsigned int)log_level > 5 )
    {
      v16 = fopen(log_file, "a+");
      v17 = v16;
      if ( v16 )
      {
        fprintf(
          v16,
          "%s:%d:%s: job_start_address_1 = 0x%x\n",
          "znyq7010.c",
          260,
          "znyq7010_axi_init",
          job_start_address_1);
      }

      fclose(v17);
      if ( (unsigned int)log_level > 5 )
      {
        v18 = fopen(log_file, "a+");
        v19 = v18;
        if ( v18 )
        {
          fprintf(
            v18,
            "%s:%d:%s: job_start_address_2 = 0x%x\n",
            "znyq7010.c",
            261,
            "znyq7010_axi_init",
            job_start_address_2);
        }

        fclose(v19);
      }
    }
  }
  else
  {
    nonce2_jobid_address = (int)v4;
    job_start_address_1 = (int)v4 + 2097152;
    job_start_address_2 = (int)v4 + 2162688;
  }

  set_nonce2_and_job_id_store_address(1056964608);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  *a1 = job_start_address_1;
  return 0;
}
