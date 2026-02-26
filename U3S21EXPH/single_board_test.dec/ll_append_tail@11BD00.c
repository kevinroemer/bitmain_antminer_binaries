_DWORD *__fastcall ll_append_tail(_DWORD *result, int a2, int *a3)
{
  int v3; // r3
  int v4; // r0
  int v5; // r3

  if ( *a3 != a2 )
  {
    if ( *result == a2 )
    {
      *result = *(_DWORD *)(a2 + 12);
    }

    v3 = *(_DWORD *)(a2 + 16);
    if ( v3 )
    {
      *(_DWORD *)(v3 + 12) = *(_DWORD *)(a2 + 12);
    }

    v4 = *(_DWORD *)(a2 + 12);
    if ( v4 )
    {
      *(_DWORD *)(v4 + 16) = v3;
    }

    *(_DWORD *)(*a3 + 12) = a2;
    v5 = *a3;
    *(_DWORD *)(a2 + 12) = 0;
    *(_DWORD *)(a2 + 16) = v5;
    *a3 = a2;
    return nullptr;
  }

  return result;
}
