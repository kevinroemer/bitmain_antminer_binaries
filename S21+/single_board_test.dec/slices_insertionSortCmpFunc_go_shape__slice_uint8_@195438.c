// slices.insertionSortCmpFunc[go.shape.[]uint8]
void __gostk slices_insertionSortCmpFunc_go_shape__slice_uint8_(
        slices_insertionSortCmpFunc_go_shape__slice_uint8_::_param0 data,
        int a,
        int b,
        slices_insertionSortCmpFunc_go_shape__slice_uint8_::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int len; // r4
  unsigned int cap; // r5
  slices_insertionSortCmpFunc_go_shape__slice_uint8_::_param1 v10; // r6
  int v11; // r0
  _BOOL4 v12; // r1
  int v13; // r12
  int v14; // lr
  int v15; // r3
  int v16; // r5
  int v17; // r3
  _DWORD *v18; // r8
  int v19; // r3
  int *v20; // r9
  int v21; // r12
  int v22; // lr
  int v23; // r1
  int v24; // r7
  int v25; // r6
  int v26; // r5
  int v27; // r2
  _DWORD *v28; // r0
  int v29; // [sp+8h] [bp-24h]
  int v30; // [sp+Ch] [bp-20h]
  int v31; // [sp+14h] [bp-18h]
  int v32; // [sp+18h] [bp-14h]
  int v33; // [sp+1Ch] [bp-10h]
  int i; // [sp+20h] [bp-Ch]
  int j; // [sp+24h] [bp-8h]
  int ja; // [sp+24h] [bp-8h]
  int v37; // [sp+28h] [bp-4h]
  slices_insertionSortCmpFunc_go_shape__slice_uint8_::_param1 cmpa; // [sp+48h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = b + 1;
  len = data.len;
  cap = data.cap;
  v10 = cmp;
  while ( (int)v10 > v7 )
  {
    i = v7;
    v11 = v7;
    while ( 1 )
    {
      if ( v6 < v7 )
      {
        if ( cap <= v7 )
        {
          runtime_panicIndex();
        }

        v13 = *(_DWORD *)(len + 12 * v7);
        v14 = len + 12 * v7;
        if ( cap <= v7 - 1 )
        {
          runtime_panicIndex();
        }

        j = v7;
        v15 = 12 * v7 - 12;
        v16 = *(_DWORD *)(len + v15);
        v17 = len + v15;
        v29 = *(_DWORD *)(v14 + 4);
        v30 = *(_DWORD *)(v14 + 8);
        v31 = *(_DWORD *)(v17 + 4);
        v32 = *(_DWORD *)(v17 + 8);
        ((void (*)(void))*cmpa)();
        v6 = b;
        v7 = j;
        len = data.len;
        cap = data.cap;
        v10 = cmp;
        v12 = v33 < 0;
        v11 = i;
      }
      else
      {
        v12 = 0;
      }

      if ( !v12 )
      {
        break;
      }

      if ( cap <= v7 )
      {
        runtime_panicIndex();
      }

      v18 = (_DWORD *)(v7 - 1);
      v19 = 3 * v7;
      v20 = (int *)(len + 4 * v19);
      v21 = *v20;
      v22 = v20[1];
      v23 = v20[2];
      if ( cap <= (unsigned int)v18 )
      {
        runtime_panicIndex();
      }

      v24 = 4 * v19 - 12;
      v25 = len + v24;
      v26 = *(_DWORD *)(len + v24 + 8);
      v27 = *(_DWORD *)(len + v24);
      v20[1] = *(_DWORD *)(len + v24 + 4);
      v20[2] = v26;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v37 = v21;
        ja = v22;
        runtime_gcWriteBarrier4();
        *v18 = v27;
        v18[1] = *(_DWORD *)(len + 4 * v19);
        v18[2] = v37;
        v18[3] = *(_DWORD *)(len + v24);
        v18 = v28;
        v21 = v37;
        v22 = ja;
      }

      *(_DWORD *)(len + 4 * v19) = v27;
      *(_DWORD *)(v25 + 4) = v22;
      *(_DWORD *)(v25 + 8) = v23;
      *(_DWORD *)(len + v24) = v21;
      v6 = b;
      cap = data.cap;
      v11 = i;
      v10 = cmp;
      v7 = (int)v18;
    }

    v7 = v11 + 1;
  }
}
