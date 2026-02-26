unsigned __int8 __cdecl set_iic(unsigned int data)
{
  int v2; // r3
  signed int ret; // [sp+10h] [bp+10h]
  int wait_counter; // [sp+14h] [bp+14h]

  wait_counter = 0;
  axi_fpga_addr[12] = data & 0x3FFFFFFF;
  while ( 1 )
  {
    ret = get_iic();
    if ( ret < 0 )
    {
      return ret;
    }

    v2 = wait_counter++;
    if ( v2 > 100 )
    {
      break;
    }

    usleep(5000u);
  }

  printf("could not get iic, ret = 0x%08x\n", ret);
  return 0;
}
