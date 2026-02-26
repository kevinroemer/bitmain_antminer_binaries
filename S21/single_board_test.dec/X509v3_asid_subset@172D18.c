bool __fastcall X509v3_asid_subset(_DWORD *a1, _DWORD *a2)
{
  bool v2; // zf
  int v6; // r3
  int v7; // r2

  v2 = a1 == a2;
  if ( a1 != a2 )
  {
    v2 = a1 == nullptr;
  }

  if ( v2 )
  {
    return 1;
  }

  if ( !a2 )
  {
    return 0;
  }

  if ( X509v3_asid_inherits((int)a1)
    || X509v3_asid_inherits((int)a2)
    || *a1 && (!*a2 || !asid_contains(*(_DWORD *)(*a2 + 4), *(_DWORD **)(*a1 + 4))) )
  {
    return 0;
  }

  v6 = a1[1];
  if ( v6 )
  {
    v7 = a2[1];
    if ( v7 )
    {
      return asid_contains(*(_DWORD *)(v7 + 4), *(_DWORD **)(v6 + 4)) != 0;
    }

    return 0;
  }

  return 1;
}
