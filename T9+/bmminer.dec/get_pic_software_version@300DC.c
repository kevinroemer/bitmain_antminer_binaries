void __fastcall get_pic_software_version(unsigned __int8 chain, unsigned __int8 *version)
{
  const char *v2; // r3
  unsigned int v3; // r0
  bool v4; // cf
  bool v5; // zf

  v2 = (const char *)fpga_version;
  if ( fpga_version <= 13 )
  {
    v3 = chain / 3u;
  }
  else
  {
    v3 = chain - 1;
    v4 = v3 >= 12;
    v5 = v3 == 12;
    if ( v3 > 12 )
    {
      v3 = 0;
    }
    else
    {
      v2 = "bitmain_c5_detect";
    }

    if ( v5 || !v4 )
    {
      LOBYTE(v3) = v2[4 * v3 + 2488];
    }
  }

  dsPIC33EP16GS202_get_pic_sw_version(v3, version);
}
