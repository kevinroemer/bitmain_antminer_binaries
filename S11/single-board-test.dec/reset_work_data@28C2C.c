int reset_work_data()
{
  int v1; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v1 = calculate_asic_number(84u);
  for ( i = 0; i < v1; ++i )
  {
    for ( j = 0; conf > j; ++j )
    {
      *((_DWORD *)&cgpu + 5000 * i + j + 296) = 0;
    }

    *((_DWORD *)&cgpu + i + 640296) = 0;
  }

  dword_163B918 = 0;
  dword_163B91C = 0;
  dword_163B920 = 0;
  dword_163B924 = 0;
  return 0;
}
