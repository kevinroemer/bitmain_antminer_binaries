int __fastcall inflateCopy(_DWORD *a1, int *a2)
{
  bool v2; // zf
  int v5; // r5
  int (__fastcall *v6)(int, int, int); // r3
  _DWORD *v7; // r6
  void *v8; // r7
  int *v9; // r3
  _DWORD *v10; // r4
  int *v11; // r2
  int v12; // r12
  int v13; // lr
  int v14; // r0
  int v15; // r1
  int v16; // lr
  int v17; // r3
  unsigned int v18; // r1
  int v19; // r3
  unsigned int v21; // r2

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 )
  {
    return -2;
  }

  v5 = a2[7];
  if ( !v5 )
  {
    return -2;
  }

  v6 = (int (__fastcall *)(int, int, int))a2[8];
  if ( !v6 || !a2[9] )
  {
    return -2;
  }

  v7 = (_DWORD *)v6(a2[10], 1, 7116);
  if ( !v7 )
  {
    return -4;
  }

  v8 = *(void **)(v5 + 52);
  if ( v8 && (v8 = (void *)((int (__fastcall *)(int, int, int))a2[8])(a2[10], 1 << *(_DWORD *)(v5 + 36), 1)) == nullptr )
  {
    ((void (__fastcall *)(int, _DWORD *))a2[9])(a2[10], v7);
    return -4;
  }
  else
  {
    v9 = a2;
    v10 = a1;
    v11 = v9 + 12;
    do
    {
      v12 = *v9;
      v13 = v9[1];
      v14 = v9[2];
      v15 = v9[3];
      v9 += 4;
      *v10 = v12;
      v10[1] = v13;
      v10[2] = v14;
      v10[3] = v15;
      v10 += 4;
    }
    while ( v9 != v11 );

    v16 = *v9;
    v17 = v9[1];
    *v10 = v16;
    v10[1] = v17;
    memcpy(v7, (const void *)v5, 7116u);
    v18 = *(_DWORD *)(v5 + 76);
    v19 = v5 + 1328;
    if ( v18 >= v5 + 1328 && v18 <= v5 + 7100 )
    {
      v21 = (*(_DWORD *)(v5 + 80) - v19) & 0xFFFFFFFC;
      v7[19] = (char *)v7 + ((v18 - v19) & 0xFFFFFFFC) + 1328;
      v7[20] = (char *)v7 + v21 + 1328;
    }

    v7[27] = (char *)v7 + ((*(_DWORD *)(v5 + 108) - v19) & 0xFFFFFFFC) + 1328;
    if ( v8 )
    {
      memcpy(v8, *(const void **)(v5 + 52), 1 << *(_DWORD *)(v5 + 36));
    }

    v7[13] = v8;
    a1[7] = v7;
    return 0;
  }
}
