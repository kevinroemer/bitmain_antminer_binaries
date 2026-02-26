size_t __fastcall readmoredata(void *a1, int a2, int a3, int *a4)
{
  int v5; // r3
  int v6; // r8
  __int64 v7; // r4
  int v8; // r9
  size_t v9; // r9
  __int64 v10; // r4
  int v11; // r3
  int v12; // r1
  int v13; // r0
  int v14; // r2
  int v15; // r0
  __int64 v17; // r2

  v5 = *a4;
  v6 = *(_DWORD *)(v5 + 332);
  v7 = *(_QWORD *)(v6 + 8);
  if ( !v7 )
  {
    return 0;
  }

  v9 = a2 * a3;
  *(_BYTE *)(v5 + 331) = *(_DWORD *)(v6 + 88) == 1;
  if ( (unsigned int)(a2 * a3) < v7 )
  {
    memcpy(a1, *(const void **)(v6 + 16), v9);
    v17 = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(v6 + 16) += v9;
    *(_QWORD *)(v6 + 8) = v17 - v9;
    return v9;
  }
  else
  {
    memcpy(a1, *(const void **)(v6 + 16), v7);
    v10 = *(_QWORD *)(v6 + 80);
    v8 = *(_DWORD *)(v6 + 8);
    if ( v10 )
    {
      v11 = *(_DWORD *)(v6 + 68);
      v12 = *(_DWORD *)(v6 + 88) + 1;
      v13 = *(_DWORD *)(v6 + 72);
      v14 = *a4 + 34304;
      *(_QWORD *)(v6 + 8) = v10;
      *(_DWORD *)(v6 + 16) = v13;
      v15 = *(_DWORD *)(v6 + 64);
      *(_DWORD *)(v14 + 196) = v11;
      *(_DWORD *)(v14 + 192) = v15;
      *(_DWORD *)(v6 + 88) = v12;
      *(_QWORD *)(v6 + 80) = 0;
      return v8;
    }

    *(_QWORD *)(v6 + 8) = 0;
    return v8;
  }
}
