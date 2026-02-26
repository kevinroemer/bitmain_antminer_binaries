unsigned __int8 __fastcall reset_iic_pic(unsigned __int8 chain)
{
  unsigned int v1; // r3

  v1 = chain;
  if ( fpga_version <= 13 )
  {
    *(_DWORD *)&chain = chain / 3u;
    if ( v1 % 3 )
    {
      return 1;
    }
  }

  else if ( (unsigned int)(chain - 1) > 2 )
  {
    return 1;
  }

  return dsPIC33EP16GS202_reset_pic(chain);
}
