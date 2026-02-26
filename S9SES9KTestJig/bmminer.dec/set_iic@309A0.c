unsigned __int8 __cdecl set_iic(unsigned int data)
{
  signed int ret; // [sp+14h] [bp+14h]

  axi_fpga_addr[12] = data & 0x7FFFFFFF;
  while ( 1 )
  {
    ret = get_iic();
    if ( ret < 0 )
    {
      break;
    }

    usleep(1000u);
  }

  return ret;
}
