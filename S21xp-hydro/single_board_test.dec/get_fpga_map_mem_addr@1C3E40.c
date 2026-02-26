uint32_t *get_fpga_map_mem_addr()
{
  if ( !fpga_inited && fpga_init_0() )
  {
    return nullptr;
  }
  else
  {
    return (uint32_t *)fpga_mem_addr_hal;
  }
}
