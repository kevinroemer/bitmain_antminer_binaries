bool __fastcall dh_cmp_parameters(int a1, int a2)
{
  if ( BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 8), *(int **)(*(_DWORD *)(a2 + 24) + 8))
    || BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 12), *(int **)(*(_DWORD *)(a2 + 24) + 12)) )
  {
    return 0;
  }

  if ( *(_UNKNOWN **)(a1 + 12) == &dhx_asn1_meth )
  {
    return BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 36), *(int **)(*(_DWORD *)(a2 + 24) + 36)) == 0;
  }

  return 1;
}
