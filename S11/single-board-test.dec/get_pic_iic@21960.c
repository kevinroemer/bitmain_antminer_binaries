int get_pic_iic()
{
  return *(_DWORD *)(axi_fpga_addr + 48);
}
