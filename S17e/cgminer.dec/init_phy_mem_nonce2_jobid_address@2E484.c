void init_phy_mem_nonce2_jobid_address()
{
  sysinfo si; // [sp+Ch] [bp-50h] BYREF
  FILE *pFile; // [sp+4Ch] [bp-10h]
  FILE *pFile_0; // [sp+50h] [bp-Ch]
  FILE *pFile_1; // [sp+54h] [bp-8h]

  sysinfo_0(&si);
  if ( si.totalram <= 1000000000 )
  {
    if ( si.totalram <= 500000000 )
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 251658240;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: Detect 256MB control board of XILINX\n",
            "driver-btm-soc.c",
            6927,
            "init_phy_mem_nonce2_jobid_address");
        }

        fclose(pFile_1);
      }
    }
    else
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 520093696;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: Detect 512MB control board of XILINX\n",
            "driver-btm-soc.c",
            6921,
            "init_phy_mem_nonce2_jobid_address");
        }

        fclose(pFile_0);
      }
    }
  }
  else
  {
    PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Detect 1GB control board of XILINX\n",
          "driver-btm-soc.c",
          6915,
          "init_phy_mem_nonce2_jobid_address");
      }

      fclose(pFile);
    }
  }
}
