bool __fastcall dsa_cmp_parameters(int a1, int a2)
{
  return !BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 8), *(int **)(*(_DWORD *)(a2 + 24) + 8))
      && !BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 12), *(int **)(*(_DWORD *)(a2 + 24) + 12))
      && BN_cmp(*(int **)(*(_DWORD *)(a1 + 24) + 16), *(int **)(*(_DWORD *)(a2 + 24) + 16)) == 0;
}
