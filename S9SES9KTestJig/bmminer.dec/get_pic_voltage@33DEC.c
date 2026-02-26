unsigned __int8 __cdecl get_pic_voltage(unsigned __int8 chain)
{
  int new_T9_PLUS_chainOffset; // [sp+8h] [bp+8h] BYREF
  int new_T9_PLUS_chainIndex; // [sp+Ch] [bp+Ch] BYREF

  if ( fpga_version <= 13 && fpga_major_version <= 197 )
  {
    return AT24C02_read_voltage(chain / 3u);
  }

  getPICChainIndexOffset(chain, &new_T9_PLUS_chainIndex, &new_T9_PLUS_chainOffset);
  return AT24C02_read_voltage(new_T9_PLUS_chainIndex);
}
