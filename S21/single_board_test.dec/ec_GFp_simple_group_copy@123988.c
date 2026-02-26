int __fastcall ec_GFp_simple_group_copy(int *a1, int *a2)
{
  if ( !BN_copy(a1[10], a2[10]) || !BN_copy(a1[17], a2[17]) || !BN_copy(a1[18], a2[18]) )
  {
    return 0;
  }

  a1[19] = a2[19];
  return 1;
}
