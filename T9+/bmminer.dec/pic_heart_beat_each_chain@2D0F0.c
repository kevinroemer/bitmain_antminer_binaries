void __fastcall pic_heart_beat_each_chain(unsigned __int8 chain)
{
  unsigned int v1; // r3

  v1 = chain;
  if ( fpga_version > 13 )
  {
    if ( (unsigned int)(chain - 1) > 2 )
    {
      return;
    }

LABEL_x11C:
    dsPIC33EP16GS202_pic_heart_beat(chain);
    return;
  }

  *(_DWORD *)&chain = chain / 3u;
  if ( !(v1 % 3) )
  {
    goto LABEL_x11C;
  }
}
