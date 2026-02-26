bool __fastcall ec_GF2m_simple_group_get_curve(void **a1, void **a2, void **a3, void **a4)
{
  if ( a2 && !BN_copy(a2, a1 + 18) || a3 && !BN_copy(a3, a1 + 29) )
  {
    return 0;
  }

  if ( a4 )
  {
    return BN_copy(a4, a1 + 34) != nullptr;
  }

  return 1;
}
