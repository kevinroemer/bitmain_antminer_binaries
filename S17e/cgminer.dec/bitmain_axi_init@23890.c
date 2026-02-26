int bitmain_axi_init()
{
  FILE *pFile; // [sp+10h] [bp-3Ch]
  FILE *pFile_0; // [sp+14h] [bp-38h]
  FILE *pFile_4; // [sp+18h] [bp-34h]
  FILE *pFile_5; // [sp+1Ch] [bp-30h]
  FILE *pFile_9; // [sp+20h] [bp-2Ch]
  FILE *pFile_10; // [sp+24h] [bp-28h]
  FILE *pFile_8; // [sp+28h] [bp-24h]
  FILE *pFile_7; // [sp+2Ch] [bp-20h]
  FILE *pFile_6; // [sp+30h] [bp-1Ch]
  FILE *pFile_3; // [sp+34h] [bp-18h]
  FILE *pFile_2; // [sp+38h] [bp-14h]
  unsigned int data; // [sp+3Ch] [bp-10h]
  FILE *pFile_1; // [sp+40h] [bp-Ch]

  fd = open("/dev/axi_fpga_dev", 2);
  if ( fd < 0 )
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: /dev/axi_fpga_dev open failed. fd = %d\n",
          "driver-btm-soc.c",
          1239,
          "bitmain_axi_init",
          fd);
      }

      fclose(pFile);
    }

LABEL_x3970:
    perror("open");
    return -1;
  }

  axi_fpga_addr = (unsigned int *)mmap(nullptr, 352u, 3, 1, fd, 0);
  if ( axi_fpga_addr )
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: mmap axi_fpga_addr = %p\n",
          "driver-btm-soc.c",
          1250,
          "bitmain_axi_init",
          axi_fpga_addr);
      }

      fclose(pFile_1);
    }

    data = *axi_fpga_addr;
    if ( (unsigned __int16)*axi_fpga_addr != 50433 && log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(
          pFile_2,
          "%s:%d:%s: data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n",
          "driver-btm-soc.c",
          1256,
          "bitmain_axi_init",
          data,
          50433);
      }

      fclose(pFile_2);
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%s:%d:%s: axi_fpga_addr data = 0x%x\n", "driver-btm-soc.c", 1259, "bitmain_axi_init", data);
      }

      fclose(pFile_3);
    }

    fd_fpga_mem = open("/dev/fpga_mem", 2);
    if ( fd_fpga_mem < 0 )
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(
            pFile_4,
            "%s:%d:%s: /dev/fpga_mem open failed. fd_fpga_mem = %d\n",
            "driver-btm-soc.c",
            1264,
            "bitmain_axi_init",
            fd_fpga_mem);
        }

        fclose(pFile_4);
      }

      goto LABEL_x3970;
    }

    fpga_mem_addr = (unsigned int *)mmap(nullptr, 16777216u, 3, 1, fd_fpga_mem, 0);
    if ( fpga_mem_addr )
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(
            pFile_6,
            "%s:%d:%s: mmap fpga_mem_addr = %p\n",
            "driver-btm-soc.c",
            1275,
            "bitmain_axi_init",
            fpga_mem_addr);
        }

        fclose(pFile_6);
      }

      nonce2_jobid_address = fpga_mem_addr;
      job_start_address_1 = fpga_mem_addr + 524288;
      job_start_address_2 = fpga_mem_addr + 540672;
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_7 = fopen(log_file, "a+");
        if ( pFile_7 )
        {
          fprintf(
            pFile_7,
            "%s:%d:%s: job_start_address_1 = %p\n",
            "driver-btm-soc.c",
            1281,
            "bitmain_axi_init",
            job_start_address_1);
        }

        fclose(pFile_7);
      }

      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_8 = fopen(log_file, "a+");
        if ( pFile_8 )
        {
          fprintf(
            pFile_8,
            "%s:%d:%s: job_start_address_2 = %p\n",
            "driver-btm-soc.c",
            1282,
            "bitmain_axi_init",
            job_start_address_2);
        }

        fclose(pFile_8);
      }

      set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
      set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
      dev = (all_parameters *)calloc(21784u, 1u);
      if ( dev )
      {
        dev->current_job_start_address = job_start_address_1;
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_10 = fopen(log_file, "a+");
          if ( pFile_10 )
          {
            fprintf(pFile_10, "%s:%d:%s: kmalloc for dev success.\n", "driver-btm-soc.c", 1296, "bitmain_axi_init");
          }

          fclose(pFile_10);
        }

        return 0;
      }
      else
      {
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_9 = fopen(log_file, "a+");
          if ( pFile_9 )
          {
            fprintf(pFile_9, "%s:%d:%s: kmalloc for dev failed.\n", "driver-btm-soc.c", 1290, "bitmain_axi_init");
          }

          fclose(pFile_9);
        }

        return -1;
      }
    }
    else
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_5 = fopen(log_file, "a+");
        if ( pFile_5 )
        {
          fprintf(
            pFile_5,
            "%s:%d:%s: mmap fpga_mem_addr failed. fpga_mem_addr = %p\n",
            "driver-btm-soc.c",
            1272,
            "bitmain_axi_init",
            fpga_mem_addr);
        }

        fclose(pFile_5);
      }

      return -1;
    }
  }
  else
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: mmap axi_fpga_addr failed. axi_fpga_addr = %p\n",
          "driver-btm-soc.c",
          1247,
          "bitmain_axi_init",
          axi_fpga_addr);
      }

      fclose(pFile_0);
    }

    return -1;
  }
}
