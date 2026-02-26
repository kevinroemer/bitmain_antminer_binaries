int *__fastcall ll_append_head(int *result, int a2, _DWORD *a3)
{
  int v3; // r3
  int v4; // r2
  int v5; // r3

  if ( *result != a2 )
  {
    if ( *a3 == a2 )
    {
      *a3 = *(_DWORD *)(a2 + 16);
    }

    v3 = *(_DWORD *)(a2 + 12);
    if ( v3 )
    {
      *(_DWORD *)(v3 + 16) = *(_DWORD *)(a2 + 16);
    }

    v4 = *(_DWORD *)(a2 + 16);
    if ( v4 )
    {
      *(_DWORD *)(v4 + 12) = v3;
    }

    *(_DWORD *)(*result + 16) = a2;
    v5 = *result;
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 12) = v5;
    *result = a2;
  }

  return result;
}
