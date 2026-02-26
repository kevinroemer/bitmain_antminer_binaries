void __fastcall set_fan_speed(unsigned int speed)
{
  write_axi_fpga(33u, speed);
}
