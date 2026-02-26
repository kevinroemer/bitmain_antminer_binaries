int __fastcall set_fan_speed(int a1)
{
  return write_axi_fpga(33, a1);
}
