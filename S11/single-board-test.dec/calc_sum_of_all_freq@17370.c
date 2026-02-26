_DWORD *__fastcall calc_sum_of_all_freq(_DWORD *result, int a2, int a3)
{
  _DWORD *v3; // [sp+Ch] [bp+Ch]
  int j; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v3 = result;
  for ( i = 0; *v3 > i; ++i )
  {
    *(_DWORD *)(4 * i + a2) = 0;
    for ( j = 0; j <= 19; ++j )
    {
      result = *(_DWORD **)(4 * i + a2);
      *(_DWORD *)(a2 + 4 * i) = (char *)result + v3[256 * (20 * a3 + j) + 4098 + i];
    }
  }

  return result;
}
