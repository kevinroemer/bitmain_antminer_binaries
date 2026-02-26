int __fastcall getBoardTestVoltageAndFreqForS11LowPowerMode(int a1, _DWORD *a2, _DWORD *a3)
{
  double v3; // d0
  int v4; // r3

  switch ( a1 )
  {
    case 0:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 67;
      v4 = 0;
      break;

    case 1:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 66;
      v4 = 0;
      break;

    case 2:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 64;
      v4 = 0;
      break;

    case 3:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 63;
      v4 = 0;
      break;

    default:
      v4 = -1;
      break;
  }

  return v4;
}
