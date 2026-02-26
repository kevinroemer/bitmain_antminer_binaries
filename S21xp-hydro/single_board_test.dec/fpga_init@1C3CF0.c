int32_t fpga_init()
{
  if ( fpga_inited )
  {
    return 0;
  }
  else
  {
    return fpga_init_0();
  }
}
