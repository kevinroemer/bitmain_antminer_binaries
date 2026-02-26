unsigned __int8 __fastcall APW9_calculate_voltage(unsigned int voltage)
{
  float v1; // s14
  int v2; // r4
  double v3; // d7
  int v4; // r3

  if ( !gHashBoard_BHB07601 )
  {
    printf("\n!!! %s Please check Hashboard type!\n\n", "APW9_calculate_voltage");
    v4 = 255;
    v3 = 255.0;
    LOBYTE(v2) = -1;
    goto LABEL_xF12;
  }

  v1 = 765.411764 - (double)voltage * 35.833333 / 100.0;
  if ( v1 >= 0.0 )
  {
    v2 = (unsigned __int8)(unsigned int)v1;
    v3 = v1;
    v4 = v2;

LABEL_xF12:
    printf("\n--- %s: voltage_n = %f, N = %d\n", "APW9_calculate_voltage", v3, v4);
    return v2;
  }

  printf("\n!!! %s: voltage_n = %f, we use N = %d as default\n", "APW9_calculate_voltage", v1, 0);
  return 0;
}
