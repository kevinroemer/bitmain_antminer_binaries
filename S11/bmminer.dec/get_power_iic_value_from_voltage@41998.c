int __fastcall get_power_iic_value_from_voltage(_DWORD *a1)
{
  int v1; // r4
  double v2; // d0
  double v3; // d8
  FILE *v5; // r0
  FILE *v6; // r5
  double v7; // d7
  bool v8; // nf

  v3 = v2;
  if ( *a1 == 2 )
  {
    v7 = 1925.735 - v2 * 171.875;
    if ( v7 <= 255.0 )
    {
      v8 = v7 < 0.0;
      if ( v7 < 0.0 )
      {
        v1 = 0;
      }
      else
      {
        HIDWORD(v7) = (unsigned int)v7;
      }

      if ( !v8 )
      {
        v1 = BYTE4(v7);
      }
    }
    else
    {
      v1 = 255;
    }
  }
  else
  {
    v3 = v2 * 100.0;
    v1 = (unsigned __int8)(unsigned int)((v2 * 100.0 * 11128.32 - 6233779.2) / (243507.0 - v2 * 100.0 * 180.9));
    if ( (v1 & 0x80) != 0 )
    {
      v1 = 127;
    }
  }

  if ( (unsigned int)log_level <= 3 )
  {
    return v1;
  }

  v5 = fopen(log_file, "a+");
  v6 = v5;
  if ( v5 )
  {
    fprintf(
      v5,
      "%s:%d:%s: iic_index for voltage[%d] = %d\n",
      "power.c",
      349,
      "get_power_iic_value_from_voltage",
      v1,
      (int)v3);
  }

  fclose(v6);
  return v1;
}
