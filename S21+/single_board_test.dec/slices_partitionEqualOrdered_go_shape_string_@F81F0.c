// slices.partitionEqualOrdered[go.shape.string]
int __gostk slices_partitionEqualOrdered_go_shape_string_(
        slices_partitionEqualOrdered_go_shape_string_::_param1 data,
        int a,
        int b,
        int pivot)
{
  int v4; // r10
  int v5; // r1
  unsigned int cap; // r1
  int v7; // r0
  int len; // r2
  _DWORD *v9; // r3
  int v10; // r4
  int v11; // r5
  int *v12; // r7
  int v13; // r9
  _DWORD *v14; // r8
  int v15; // r4
  int k; // r5
  int *v17; // r6
  int v18; // r7
  _DWORD *v19; // r8
  int *v20; // r9
  int v21; // lr
  _BOOL4 v22; // r6
  int v23; // r6
  int v24; // r11
  _BOOL4 v25; // r6
  int v26; // r6
  int v27; // r11
  char v28; // [sp+10h] [bp-38h]
  int v29; // [sp+14h] [bp-34h]
  int v30; // [sp+18h] [bp-30h]
  int v31; // [sp+1Ch] [bp-2Ch]
  int v32; // [sp+20h] [bp-28h]
  int v33; // [sp+24h] [bp-24h]
  int j; // [sp+28h] [bp-20h]
  int i; // [sp+2Ch] [bp-1Ch]
  int v36; // [sp+30h] [bp-18h]
  int v37; // [sp+34h] [bp-14h]
  int v38; // [sp+3Ch] [bp-Ch]
  int v39; // [sp+40h] [bp-8h]
  _DWORD *v40; // [sp+44h] [bp-4h]
  int pivota; // [sp+64h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  cap = data.cap;
  v7 = b;
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  len = data.len;
  v9 = (_DWORD *)(data.len + 8 * b);
  v10 = *v9;
  v11 = v9[1];
  if ( data.cap <= (unsigned int)pivota )
  {
    runtime_panicIndex();
  }

  v12 = (int *)(data.len + 8 * pivota);
  v13 = *v12;
  v9[1] = v12[1];
  v14 = *(_DWORD **)&runtime_writeBarrier.enabled;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v14 = v13;
    v14[1] = *(_DWORD *)(len + 8 * v7);
    v14[2] = v10;
    v14[3] = *(_DWORD *)(len + 8 * pivota);
  }

  v40 = v9;
  *(_DWORD *)(len + 8 * v7) = v13;
  v12[1] = v11;
  *(_DWORD *)(len + 8 * pivota) = v10;
  v15 = v7 + 1;
  for ( k = pivot - 1; ; --k )
  {
    j = k;
    while ( 1 )
    {
      i = v15;
      if ( k >= v15 )
      {
        v23 = *(_DWORD *)(len + 8 * v7);
        if ( cap <= v15 )
        {
          runtime_panicIndex();
        }

        v38 = *(_DWORD *)(len + 8 * v7);
        v24 = *data.array->str;
        v33 = v9[1];
        v37 = *(_DWORD *)(len + 8 * v15);
        v31 = *(_DWORD *)(len + 8 * v15 + 4);
        runtime_memequal();
        if ( v28 != 1 )
        {
          runtime_memequal();
        }

        v28 = v31;
        runtime_cmpstring();
        v7 = b;
        cap = data.cap;
        v9 = v40;
        k = j;
        v22 = v29 >= 0;
        len = data.len;
      }
      else
      {
        v22 = 0;
      }

      if ( !v22 )
      {
        break;
      }

      ++v15;
    }

    while ( 1 )
    {
      if ( k >= v15 )
      {
        v26 = *(_DWORD *)(len + 8 * v7);
        if ( cap <= k )
        {
          runtime_panicIndex();
        }

        v27 = *data.array->str;
        v32 = v9[1];
        v36 = *(_DWORD *)(len + 8 * k);
        v30 = *(_DWORD *)(len + 8 * k + 4);
        runtime_memequal();
        if ( v28 != 1 )
        {
          runtime_memequal();
        }

        v28 = v30;
        runtime_cmpstring();
        cap = data.cap;
        len = data.len;
        v9 = v40;
        v15 = i;
        v25 = v29 < 0;
        v7 = b;
      }
      else
      {
        v25 = 0;
      }

      if ( !v25 )
      {
        break;
      }

      --k;
    }

    if ( k < v15 )
    {
      break;
    }

    if ( cap <= v15 )
    {
      runtime_panicIndex();
    }

    v17 = (int *)(len + 8 * v15);
    v18 = *v17;
    v19 = (_DWORD *)v17[1];
    if ( cap <= k )
    {
      runtime_panicIndex();
    }

    v20 = (int *)(len + 8 * k);
    v21 = *v20;
    v17[1] = v20[1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v39 = v21;
      runtime_gcWriteBarrier4();
      *v19 = v39;
      v19[1] = *(_DWORD *)(len + 8 * v15);
      v19[2] = v18;
      v19[3] = *(_DWORD *)(len + 8 * k);
      v21 = v39;
    }

    *(_DWORD *)(len + 8 * v15) = v21;
    v20[1] = (int)v19;
    *(_DWORD *)(len + 8 * k) = v18;
    ++v15;
  }

  return pivota;
}
