unsigned __int8 __fastcall getHighestVoltagePIC(int chainIndex)
{
  unsigned int v1; // r0
  unsigned int v2; // r1
  unsigned __int8 *v3; // r3
  unsigned int v4; // r2
  unsigned int v5; // r3
  int v6; // r0

  if ( fpga_version <= 13 )
  {
    v2 = *((unsigned __int8 *)&bitmain_c5_drv + chainIndex + 124);
    v3 = (unsigned __int8 *)&bitmain_c5_drv + 3 * (chainIndex / 3);
    v1 = v3[124];
    v4 = v3[125];
    v5 = v3[126];
    if ( v1 >= v2 )
    {
      v1 = v2;
    }

    if ( v1 >= v4 )
    {
      v1 = v4;
    }

    if ( v1 >= v5 )
    {
      LOBYTE(v1) = v5;
    }
  }
  else
  {
    if ( (unsigned int)chainIndex > 13 )
    {
LABEL_xE3C:
      LOBYTE(v1) = 0;
      return v1;
    }

    v6 = 1 << chainIndex;
    if ( (v6 & 0x3008) != 0 )
    {
      v1 = chain_voltage_pic[12];
      if ( chain_voltage_pic[12] >= (unsigned int)chain_voltage_pic[3] )
      {
        v1 = chain_voltage_pic[3];
      }

      if ( v1 >= chain_voltage_pic[13] )
      {
        LOBYTE(v1) = chain_voltage_pic[13];
      }
    }

    else if ( (v6 & 0xC04) != 0 )
    {
      v1 = chain_voltage_pic[10];
      if ( chain_voltage_pic[10] >= (unsigned int)chain_voltage_pic[2] )
      {
        v1 = chain_voltage_pic[2];
      }

      if ( v1 >= chain_voltage_pic[11] )
      {
        LOBYTE(v1) = chain_voltage_pic[11];
      }
    }
    else
    {
      if ( (v6 & 0x302) == 0 )
      {
        goto LABEL_xE3C;
      }

      v1 = chain_voltage_pic[8];
      if ( chain_voltage_pic[8] >= (unsigned int)chain_voltage_pic[1] )
      {
        v1 = chain_voltage_pic[1];
      }

      if ( v1 >= chain_voltage_pic[9] )
      {
        LOBYTE(v1) = chain_voltage_pic[9];
      }
    }
  }

  return v1;
}
