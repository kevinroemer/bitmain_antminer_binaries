void __cdecl set_pic_voltage(unsigned __int8 chain, unsigned __int8 voltage)
{
  if ( fpga_version <= 13 && fpga_major_version <= 197 )
  {
    if ( chain % 3u )
    {
      return;
    }

    goto LABEL_xDD6;
  }

  if ( chain && chain <= 3u )
  {
LABEL_xDD6:
    set_pic_voltage_T9_18(chain);
  }
}
