bool __fastcall dh_pub_cmp(int a1, int a2)
{
  return !BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 8), *(int **)(*(_DWORD *)(a2 + 24) + 8))
      && !BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 12), *(int **)(*(_DWORD *)(a2 + 24) + 12))
      && (*(_UNKNOWN **)(a1 + 12) != &dhx_asn1_meth
       || !BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 36), *(int **)(*(_DWORD *)(a2 + 24) + 36)))
      && BN_cmp(*(int **)(*(_DWORD *)(a2 + 24) + 20), *(int **)(*(_DWORD *)(a1 + 24) + 20)) == 0;
}
