bool __fastcall get_calibration_data(char *bf, int *size)
{
  bool v2; // cc
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3

  v2 = (int)bf <= 0;
  if ( bf )
  {
    v2 = *size <= 31;
  }

  if ( v2 )
  {
    return 0;
  }

  v5 = *(_DWORD *)&g_calibration_data[4];
  v6 = *(_DWORD *)&g_calibration_data[8];
  v7 = *(_DWORD *)&g_calibration_data[12];
  *(_DWORD *)bf = *(_DWORD *)g_calibration_data;
  *((_DWORD *)bf + 1) = v5;
  *((_DWORD *)bf + 2) = v6;
  *((_DWORD *)bf + 3) = v7;
  v8 = *(_DWORD *)&g_calibration_data[20];
  v9 = *(_DWORD *)&g_calibration_data[24];
  v10 = *(_DWORD *)&g_calibration_data[28];
  *((_DWORD *)bf + 4) = *(_DWORD *)&g_calibration_data[16];
  *((_DWORD *)bf + 5) = v8;
  *((_DWORD *)bf + 6) = v9;
  *((_DWORD *)bf + 7) = v10;
  *size = 32;
  return 1;
}
