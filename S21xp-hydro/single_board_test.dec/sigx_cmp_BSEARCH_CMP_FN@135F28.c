int __fastcall sigx_cmp_BSEARCH_CMP_FN(int *a1, int *a2)
{
  int v2; // r2
  int v3; // r1
  int result; // r0

  v2 = *a1;
  v3 = *a2;
  result = *(_DWORD *)(*a1 + 4) - *(_DWORD *)(v3 + 4);
  if ( !result )
  {
    return *(_DWORD *)(v2 + 8) - *(_DWORD *)(v3 + 8);
  }

  return result;
}
