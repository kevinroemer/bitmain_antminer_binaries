void __fastcall _work_completed(int a1, _DWORD *a2)
{
  int v2; // r5
  int v3; // r3
  _DWORD *v4; // r4
  int v5; // r6
  int v6; // r2
  _DWORD *v7; // r0
  int v8; // r2
  int v9; // r0
  int *v10; // r2
  int v11; // r5
  int v12; // r3
  _DWORD *v13; // r7
  int v14; // r0
  int v15; // r3
  int v16; // r6
  int v17; // r2
  int v18; // r7

  v2 = a2[87];
  --*(_DWORD *)(a1 + 360);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 352);
    v4 = a2 + 86;
    v5 = *(_DWORD *)(v3 + 344);
    v6 = *(_DWORD *)(v5 + 20);
    v7 = (_DWORD *)(*(_DWORD *)(v5 + 16) - v6);
    v8 = v6 + v2;
    if ( a2 == v7 )
    {
      *(_DWORD *)(v5 + 16) = v8;
    }

    *(_DWORD *)(v8 + 8) = a2[88];
  }
  else
  {
    v16 = a2[88];
    if ( !v16 )
    {
      free(**(void ***)(*(_DWORD *)(a1 + 352) + 344));
      free(*(void **)(*(_DWORD *)(a1 + 352) + 344));
      *(_DWORD *)(a1 + 352) = 0;
      return;
    }

    v4 = a2 + 86;
    v17 = *(_DWORD *)(*(_DWORD *)(a1 + 352) + 344);
    v18 = *(_DWORD *)(v17 + 20);
    v3 = a2[88];
    if ( a2 == (_DWORD *)(*(_DWORD *)(v17 + 16) - v18) )
    {
      *(_DWORD *)(v17 + 16) = v18;
    }

    *(_DWORD *)(a1 + 352) = v16;
  }

  v9 = a2[88];
  v10 = *(int **)(v3 + 344);
  if ( v9 )
  {
    *(_DWORD *)(v10[5] + v9 + 4) = v2;
  }

  v11 = *v10;
  v12 = 12 * (a2[93] & (v10[1] - 1));
  v13 = *(_DWORD **)(*v10 + v12);
  --*(_DWORD *)(*v10 + v12 + 4);
  v14 = a2[90];
  if ( v13 == v4 )
  {
    *(_DWORD *)(v11 + v12) = v14;
  }

  v15 = a2[89];
  if ( v15 )
  {
    *(_DWORD *)(v15 + 16) = v14;
    v14 = a2[90];
  }

  if ( v14 )
  {
    *(_DWORD *)(v14 + 12) = v15;
  }

  --v10[3];
}
