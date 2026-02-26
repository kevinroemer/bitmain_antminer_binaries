void __fastcall set_voltage_T9_18_into_PIC(unsigned __int8 chain, unsigned __int8 voltage)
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

  set_Voltage_S9_plus_plus_BM1387_54(v3, voltage);
}
