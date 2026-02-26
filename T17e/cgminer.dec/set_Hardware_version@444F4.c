void __cdecl set_Hardware_version(unsigned int value)
{
  *axi_fpga_addr = value;
}
