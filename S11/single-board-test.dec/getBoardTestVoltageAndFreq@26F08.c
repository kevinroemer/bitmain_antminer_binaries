int __fastcall getBoardTestVoltageAndFreq(int a1, _DWORD *a2, _DWORD *a3)
{
  double v3; // d0
  int v4; // r3

  switch ( a1 )
  {
    case 0:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 90;
      v4 = 0;
      break;

    case 1:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 86;
      v4 = 0;
      break;

    case 2:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 82;
      v4 = 0;
      break;

    case 3:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 78;
      v4 = 0;
      break;

    case 4:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 74;
      v4 = 0;
      break;

    case 5:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 70;
      v4 = 0;
      break;

    case 6:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 66;
      v4 = 0;
      break;

    case 7:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 62;
      v4 = 0;
      break;

    case 8:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 58;
      v4 = 0;
      break;

    case 9:
      get_fixed_voltage();
      *a2 = (int)(v3 * 100.0);
      *a3 = 52;
      v4 = 0;
      break;

    default:
      v4 = -1;
      break;
  }

  return v4;
}
