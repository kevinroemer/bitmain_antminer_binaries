int __fastcall ec_GF2m_simple_point_copy(int a1, int a2)
{
  int result; // r0

  if ( !BN_copy((void **)(a1 + 4), (void **)(a2 + 4)) || !BN_copy((void **)(a1 + 24), (void **)(a2 + 24)) )
  {
    return 0;
  }

  result = (int)BN_copy((void **)(a1 + 44), (void **)(a2 + 44));
  if ( result )
  {
    result = 1;
    *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  }

  return result;
}
