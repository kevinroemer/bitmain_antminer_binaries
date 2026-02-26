int __fastcall dsa_copy_parameters(int a1, int a2)
{
  _BYTE *v4; // r6
  int v5; // r3
  void **v6; // r0
  _BYTE *v7; // r6
  int v8; // r3
  void **v9; // r0
  _BYTE *v10; // r5
  int v11; // r3
  void **v12; // r0

  v4 = BN_dup(*(void ***)(*(_DWORD *)(a2 + 20) + 12));
  if ( !v4 )
  {
    return 0;
  }

  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(void ***)(v5 + 12);
  if ( v6 )
  {
    BN_free(v6);
    v5 = *(_DWORD *)(a1 + 20);
  }

  *(_DWORD *)(v5 + 12) = v4;
  v7 = BN_dup(*(void ***)(*(_DWORD *)(a2 + 20) + 16));
  if ( !v7 )
  {
    return 0;
  }

  v8 = *(_DWORD *)(a1 + 20);
  v9 = *(void ***)(v8 + 16);
  if ( v9 )
  {
    BN_free(v9);
    v8 = *(_DWORD *)(a1 + 20);
  }

  *(_DWORD *)(v8 + 16) = v7;
  v10 = BN_dup(*(void ***)(*(_DWORD *)(a2 + 20) + 20));
  if ( !v10 )
  {
    return 0;
  }

  v11 = *(_DWORD *)(a1 + 20);
  v12 = *(void ***)(v11 + 20);
  if ( v12 )
  {
    BN_free(v12);
    v11 = *(_DWORD *)(a1 + 20);
  }

  *(_DWORD *)(v11 + 20) = v10;
  return 1;
}
