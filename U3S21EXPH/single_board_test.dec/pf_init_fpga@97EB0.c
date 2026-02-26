int pf_init_fpga()
{
  uint32_t fpga_data; // [sp+4h] [bp+4h]

  stop_dhash_work_gen();
  usleep(1000000u);
  reset_fpga(0);
  usleep((__useconds_t)&stru_249EC.st_value);
  disable_bypass_mode();
  enable_sync_header();
  fpga_data = get_dhash_acc_control() & 0xFFFF3F1F | 0x8080;
  set_dhash_acc_control(fpga_data);
  set_dhash_midstate(8u);
  usleep(50000u);
  return 1;
}
