bool __fastcall dh_pub_cmp(int a1, int a2)
{
  if ( BN_cmp(*(int **)(*(_DWORD *)(a1 + 20) + 8), *(int **)(*(_DWORD *)(a2 + 20) + 8))
    || BN_cmp(*(int **)(*(_DWORD *)(a1 + 20) + 12), *(int **)(*(_DWORD *)(a2 + 20) + 12)) )
  {
    return 0;
  }

  if ( *(_UNKNOWN **)(a1 + 12) == &dhx_asn1_meth
    && BN_cmp(*(int **)(*(_DWORD *)(a1 + 20) + 36), *(int **)(*(_DWORD *)(a2 + 20) + 36)) )
  {
    return 0;
  }

  return BN_cmp(*(int **)(*(_DWORD *)(a2 + 20) + 20), *(int **)(*(_DWORD *)(a1 + 20) + 20)) == 0;
}
