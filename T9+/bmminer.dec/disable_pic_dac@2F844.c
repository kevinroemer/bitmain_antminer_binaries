void __fastcall disable_pic_dac(unsigned __int8 chain)
{
  const char *v1; // r2

  if ( fpga_version <= 13 )
  {
    if ( chain % 3u == 2 )
    {
      dsPIC33EP16GS202_enable_pic_dc_dc(chain / 3u, 0);
    }
  }
  else
  {
    if ( (unsigned int)(chain - 1) > 12 )
    {
      v1 = nullptr;
    }
    else
    {
      v1 = "bitmain_c5_detect";
    }

    if ( (unsigned int)(chain - 1) <= 12 )
    {
      v1 = *(const char **)&v1[4 * chain + 2484];
    }

    if ( (chain & 0xFD) == 9 || chain == 13 )
    {
      dsPIC33EP16GS202_enable_pic_dc_dc((unsigned __int8)v1, 0);
    }
  }
}
