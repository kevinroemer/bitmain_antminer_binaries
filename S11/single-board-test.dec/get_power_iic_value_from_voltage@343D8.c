int __fastcall get_power_iic_value_from_voltage(_DWORD *a1)
{
  double v1; // d0
  double v3; // [sp+10h] [bp+8h]
  FILE *stream; // [sp+18h] [bp+10h]
  unsigned __int8 v5; // [sp+1Fh] [bp+17h]
  double v6; // [sp+20h] [bp+18h]

  v3 = v1;
  if ( *a1 == 2 )
  {
    v6 = 1925.735 - v1 * 171.875;
    if ( v6 > 255.0 )
    {
      v6 = 255.0;
    }

    if ( v6 < 0.0 )
    {
      v6 = 0.0;
    }

    v5 = (unsigned int)v6;
  }
  else
  {
    v3 = v1 * 100.0;
    v5 = (unsigned int)((v3 * 11128.32 - 6233779.2) / (243507.0 - v3 * 180.9));
    if ( (v5 & 128u) != 0 )
    {
      v5 = 127;
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: iic_index for voltage[%d] = %d\n", "power.c", 350, v5, (int)v3);
    }

    fclose(stream);
  }

  return v5;
}
