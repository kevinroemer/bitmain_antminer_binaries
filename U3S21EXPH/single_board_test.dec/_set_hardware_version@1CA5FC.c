void __fastcall set_hardware_version(uint32_t value)
{
  fpga_write(0, value);
}
