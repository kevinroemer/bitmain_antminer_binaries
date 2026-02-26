bool __fastcall ec_GF2m_simple_group_get_curve(int *a1, int a2, int a3, int a4)
{
  if ( a2 && !BN_copy(a2, a1[10]) || a3 && !BN_copy(a3, a1[17]) )
  {
    return 0;
  }

  if ( a4 )
  {
    return BN_copy(a4, a1[18]) != 0;
  }

  return 1;
}
