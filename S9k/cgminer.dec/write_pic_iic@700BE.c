uint8_t __cdecl write_pic_iic(uint8_t chain, uint8_t data)
{
  if ( is_T11a() )
  {
    if ( chain_pcb_version[chain] <= 32u )
    {
      if ( chain == 1 )
      {
        chain = 2;
      }

      else if ( chain == 2 )
      {
        chain = 1;
      }
    }
  }

  return zynq_set_iic(chain & 7 | 0x20, 0, 0, 0, 0, data);
}
