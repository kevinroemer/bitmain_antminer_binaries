void fpga_chain_reset_all()
{
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  val = 0;
  fpga_read(13u, &val);
  fpga_write(13u, ~(~HIWORD(val) << 16));
  sub_4B4C8(3u);
  fpga_read(13u, &val);
  fpga_write(13u, HIWORD(val) << 16);
  sub_4B4C8(1u);
  stop_generate_work_for_job();
}
