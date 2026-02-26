int __fastcall dsa_copy_parameters(int a1, int a2)
{
  int v4; // r6
  int v5; // r6
  int v6; // r5
  int v8; // r0

  if ( !*(_DWORD *)(a1 + 24) )
  {
    v8 = DSA_new();
    *(_DWORD *)(a1 + 24) = v8;
    if ( !v8 )
    {
      return 0;
    }
  }

  v4 = BN_dup(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 8));
  if ( !v4 )
  {
    return 0;
  }

  BN_free(*(_DWORD *)(*(_DWORD *)(a1 + 24) + 8));
  *(_DWORD *)(*(_DWORD *)(a1 + 24) + 8) = v4;
  v5 = BN_dup(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 12));
  if ( !v5 )
  {
    return 0;
  }

  BN_free(*(_DWORD *)(*(_DWORD *)(a1 + 24) + 12));
  *(_DWORD *)(*(_DWORD *)(a1 + 24) + 12) = v5;
  v6 = BN_dup(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 16));
  if ( !v6 )
  {
    return 0;
  }

  BN_free(*(_DWORD *)(*(_DWORD *)(a1 + 24) + 16));
  *(_DWORD *)(*(_DWORD *)(a1 + 24) + 16) = v6;
  return 1;
}
