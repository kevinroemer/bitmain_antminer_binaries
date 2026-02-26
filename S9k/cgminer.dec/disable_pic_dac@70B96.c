void __cdecl disable_pic_dac(uint8_t chain)
{
  dsPIC33EP16GS202_enable_pic_dc_dc(chain, 0);
}
