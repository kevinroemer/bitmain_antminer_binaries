// slices.insertionSortOrdered[go.shape.string]
void __gostk slices_insertionSortOrdered_go_shape_string_(
        slices_insertionSortOrdered_go_shape_string_::_param1 data,
        int a,
        int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int len; // r4
  unsigned int cap; // r5
  int v9; // r6
  int v10; // r0
  _BOOL4 v11; // r1
  int v12; // r7
  int v13; // r8
  int v14; // r11
  int v15; // r7
  int *v16; // r8
  int v17; // r9
  int v18; // r12
  int *v19; // lr
  int v20; // r6
  _DWORD *v21; // r8
  char v22; // [sp+10h] [bp-28h]
  int v23; // [sp+14h] [bp-24h]
  int v24; // [sp+18h] [bp-20h]
  int v25; // [sp+1Ch] [bp-1Ch]
  int j; // [sp+20h] [bp-18h]
  int i; // [sp+24h] [bp-14h]
  int v28; // [sp+28h] [bp-10h]
  int v29; // [sp+2Ch] [bp-Ch]
  int ba; // [sp+50h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  v6 = b + 1;
  len = data.len;
  cap = data.cap;
  v9 = ba;
  while ( v9 > v6 )
  {
    i = v6;
    v10 = v6;
    while ( 1 )
    {
      if ( v5 < v6 )
      {
        if ( cap <= v6 )
        {
          runtime_panicIndex();
        }

        v12 = v6 - 1;
        v13 = *(_DWORD *)(len + 8 * v6);
        if ( cap <= v6 - 1 )
        {
          runtime_panicIndex();
        }

        j = v6;
        v14 = *data.array->str;
        v25 = *(_DWORD *)(len + 8 * v6 + 4);
        v29 = *(_DWORD *)(len + 8 * v12);
        v24 = *(_DWORD *)(len + 8 * v12 + 4);
        runtime_memequal();
        if ( v22 != 1 )
        {
          runtime_memequal();
        }

        v22 = v24;
        runtime_cmpstring();
        v5 = b;
        v6 = j;
        len = data.len;
        cap = data.cap;
        v9 = ba;
        v11 = v23 < 0;
        v10 = i;
      }
      else
      {
        v11 = 0;
      }

      if ( !v11 )
      {
        break;
      }

      if ( cap <= v6 )
      {
        runtime_panicIndex();
      }

      v15 = v6 - 1;
      v16 = (int *)(len + 8 * v6);
      v17 = *v16;
      v18 = v16[1];
      if ( cap <= v6 - 1 )
      {
        runtime_panicIndex();
      }

      v19 = (int *)(len + 8 * v15);
      v20 = *v19;
      v16[1] = v19[1];
      v21 = *(_DWORD **)&runtime_writeBarrier.enabled;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v28 = v18;
        runtime_gcWriteBarrier4();
        *v21 = v20;
        v21[1] = *(_DWORD *)(len + 8 * v6);
        v21[2] = v17;
        v21[3] = *(_DWORD *)(len + 8 * v15);
        v18 = v28;
        v19 = (int *)(len + 8 * v15);
      }

      *(_DWORD *)(len + 8 * v6) = v20;
      v19[1] = v18;
      *(_DWORD *)(len + 8 * v15) = v17;
      v9 = ba;
      v6 = v15;
    }

    v6 = v10 + 1;
  }
}
