unsigned __int8 __fastcall APW8_calculate_voltage(unsigned int voltage)
{
  double v1; // d6
  float v2; // s16
  unsigned __int8 v3; // r4
  double v4; // d7
  int v5; // r3

  if ( gHashBoard_BHB91601S )
  {
LABEL_xD8C:
    v2 = 1215.89444 - (double)voltage * 59.9315068 / 100.0;
    goto LABEL_xDAC;
  }

  if ( !gHashBoard_BHB91601P )
  {
    if ( !gHashBoard_BHB07601 )
    {
      printf("\n!!! %s Please check Hashboard type!\n\n", "APW8_calculate_voltage");
      v5 = 255;
      v4 = 255.0;
      v3 = -1;
      goto LABEL_xDC8;
    }

    goto LABEL_xD8C;
  }

  v1 = (double)voltage;
  if ( BHB91601_ASIC_NUMBER == 84 )
  {
    v2 = 1925.73529 - v1 * 171.875 / 100.0;
  }

  else if ( BHB91601_ASIC_NUMBER == 60 )
  {
    v2 = 1336.07353 - v1 * 156.145833 / 100.0;
  }
  else
  {
    v2 = 1925.73529 - v1 * 171.875 / 100.0;
    printf("\n!!! %s Use BHB91601 84P power as default!\n\n", "APW8_calculate_voltage");
  }

LABEL_xDAC:
  v3 = (unsigned int)v2;
  if ( v2 >= 0.0 )
  {
    v4 = v2;
    v5 = (unsigned __int8)(unsigned int)v2;

LABEL_xDC8:
    printf("\n--- %s: voltage_n = %f, N = %d\n", "APW8_calculate_voltage", v4, v5);
    return v3;
  }

  printf("\n!!! %s: voltage_n = %f, we use N = %d as default\n", "APW8_calculate_voltage", v2, 0);
  return 0;
}
