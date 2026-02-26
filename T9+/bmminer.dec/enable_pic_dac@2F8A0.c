void __fastcall enable_pic_dac(unsigned __int8 chain)
{
  unsigned int v1; // r3

  v1 = chain;
  if ( fpga_version > 13 )
  {
    if ( (unsigned int)(chain - 1) > 2 )
    {
      return;
    }

LABEL_xCC:
    dsPIC33EP16GS202_enable_pic_dc_dc(chain, 1u);
    return;
  }

  *(_DWORD *)&chain = chain / 3u;
  if ( !(v1 % 3) )
  {
    goto LABEL_xCC;
  }
}
