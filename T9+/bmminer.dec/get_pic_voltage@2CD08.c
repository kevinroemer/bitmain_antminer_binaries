unsigned __int8 __fastcall get_pic_voltage(unsigned __int8 chain)
{
  const char *v1; // r3
  unsigned int v2; // r0
  bool v3; // cc

  v1 = (const char *)fpga_version;
  if ( fpga_version <= 13 )
  {
    return AT24C02_read_voltage(chain / 3u);
  }

  v2 = chain - 1;
  v3 = v2 > 12;
  if ( v2 > 12 )
  {
    v2 = 0;
  }
  else
  {
    v1 = "bitmain_c5_detect";
  }

  if ( !v3 )
  {
    LOBYTE(v2) = v1[4 * v2 + 2488];
  }

  return AT24C02_read_voltage(v2);
}
