void __fastcall set_pic_voltage(unsigned __int8 chain, unsigned __int8 voltage)
{
  if ( fpga_version > 13 )
  {
    if ( (unsigned int)(chain - 1) > 2 )
    {
      return;
    }

LABEL_x6A:
    set_pic_voltage_T9_18(chain);
    return;
  }

  if ( !(chain % 3u) )
  {
    goto LABEL_x6A;
  }
}
