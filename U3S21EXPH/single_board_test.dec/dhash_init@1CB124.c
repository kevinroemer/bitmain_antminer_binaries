int32_t dhash_init()
{
  uint32_t *fpga_map_mem_addr; // r0
  volatile uint32_t *v1; // r5
  uint32_t v2; // r0
  uint32_t v3; // r3
  uint32_t val; // [sp+4h] [bp-48h] BYREF
  sysinfo si; // [sp+8h] [bp-44h] BYREF

  fpga_map_mem_addr = get_fpga_map_mem_addr();
  v1 = fpga_map_mem_addr + 524288;
  nonce2_jobid_address = fpga_map_mem_addr;
  job_start_address_1 = fpga_map_mem_addr + 524288;
  job_start_address_2 = fpga_map_mem_addr + 540672;
  v2 = sub_4B5EC(&si);
  if ( si.totalram <= 1000000000 )
  {
    if ( si.totalram <= 500000000 )
    {
      v3 = 200000000;
      if ( si.totalram > 200000000 )
      {
        v2 = 251658240;
      }
      else
      {
        v3 = 117440512;
      }

      if ( si.totalram > 200000000 )
      {
        PHY_MEM_NONCE2_JOBID_ADDRESS = v2;
      }
      else
      {
        v2 = v3;
      }

      if ( si.totalram <= 200000000 )
      {
        PHY_MEM_NONCE2_JOBID_ADDRESS = v3;
      }
    }
    else
    {
      v2 = 520093696;
      PHY_MEM_NONCE2_JOBID_ADDRESS = 520093696;
    }
  }
  else
  {
    v2 = 1056964608;
    PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
  }

  current_job_start_address = v1;
  set_nonce2_and_job_id_store_address(v2);
  fpga_write(41u, PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  fpga_read(41u, &val);
  disable_bypass_mode();
  enable_sync_header();
  return 0;
}
