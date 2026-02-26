bool __fastcall ec_GF2m_simple_dbl(_DWORD *a1, _DWORD *a2, _DWORD *a3, int ***a4)
{
  return ec_GF2m_simple_add(a1, a2, a3, a3, a4);
}
