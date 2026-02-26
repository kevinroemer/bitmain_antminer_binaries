bool __fastcall ec_GF2m_simple_add(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, int *a5)
{
  if ( EC_POINT_is_at_infinity(a1, a3) )
  {
    return EC_POINT_copy(a2, a4) != 0;
  }

  if ( EC_POINT_is_at_infinity(a1, a4) )
  {
    return EC_POINT_copy(a2, a3) != 0;
  }

  return ec_GF2m_simple_add_part_5(a1, a2, (int)a3, (int)a4, a5);
}
