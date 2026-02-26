// slices.partitionEqualCmpFunc[go.shape.[]uint8]
int __gostk slices_partitionEqualCmpFunc_go_shape__slice_uint8_(
        slices_partitionEqualCmpFunc_go_shape__slice_uint8_::_param0 data,
        int a,
        int b,
        int pivot,
        slices_partitionEqualCmpFunc_go_shape__slice_uint8_::_param1 cmp)
{
  int v5; // r10
  int v6; // r1
  int v7; // r0
  int v8; // r2
  int len; // r3
  int *v10; // r4
  int v11; // r5
  int v12; // r6
  _DWORD *v13; // r8
  int *v14; // r12
  int v15; // r7
  int v16; // r1
  int v17; // r5
  int v18; // r6
  int v19; // r8
  int *v20; // r9
  int v21; // r12
  int v22; // lr
  int v23; // r0
  int v24; // r7
  int *v25; // r4
  int v26; // r2
  int v27; // r6
  int v28; // r1
  _BOOL4 v29; // r0
  int v30; // r8
  int v31; // r9
  int v32; // r6
  _BOOL4 v33; // r0
  int v34; // r8
  int v35; // r9
  int v36; // r5
  int v37; // [sp+8h] [bp-30h]
  int v38; // [sp+8h] [bp-30h]
  int v39; // [sp+Ch] [bp-2Ch]
  int v40; // [sp+Ch] [bp-2Ch]
  int v41; // [sp+14h] [bp-24h]
  int v42; // [sp+14h] [bp-24h]
  int v43; // [sp+18h] [bp-20h]
  int v44; // [sp+18h] [bp-20h]
  int v45; // [sp+1Ch] [bp-1Ch]
  int j; // [sp+20h] [bp-18h]
  int ja; // [sp+20h] [bp-18h]
  int i; // [sp+24h] [bp-14h]
  int v49; // [sp+28h] [bp-10h]
  int v50; // [sp+2Ch] [bp-Ch]
  int v51; // [sp+30h] [bp-8h]
  int cmpa; // [sp+58h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = b;
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  v8 = 3 * b;
  len = data.len;
  v10 = (int *)(data.len + 12 * b);
  v11 = *v10;
  v12 = v10[1];
  v13 = (_DWORD *)v10[2];
  if ( data.cap <= (unsigned int)cmp )
  {
    runtime_panicIndex();
  }

  v14 = (int *)(data.len + 12 * (_DWORD)cmp);
  v15 = v14[2];
  v16 = *v14;
  v10[1] = v14[1];
  v10[2] = v15;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v13 = v16;
    v13[1] = *(_DWORD *)(len + 4 * v8);
    v13[2] = v11;
    v13[3] = *(_DWORD *)(len + 12 * (_DWORD)cmp);
    v14 = (int *)(data.len + 12 * (_DWORD)cmp);
  }

  v50 = v8;
  *(_DWORD *)(len + 4 * v8) = v16;
  v14[1] = v12;
  v14[2] = (int)v13;
  *(_DWORD *)(len + 12 * (_DWORD)cmp) = v11;
  v17 = v7 + 1;
  v18 = pivot - 1;
  while ( 1 )
  {
    j = v18;
    while ( 1 )
    {
      i = v17;
      if ( v18 >= v17 )
      {
        v30 = *(_DWORD *)(len + 4 * v8);
        if ( data.cap <= (unsigned int)v17 )
        {
          runtime_panicIndex();
        }

        v31 = *(_DWORD *)(len + 12 * v17);
        v32 = len + 12 * v17;
        v37 = v10[1];
        v39 = v10[2];
        v41 = *(_DWORD *)(v32 + 4);
        v43 = *(_DWORD *)(v32 + 8);
        (*(void (**)(void))cmpa)();
        v29 = v45 >= 0;
        v8 = v50;
        len = data.len;
        v10 = (int *)(data.len + 12 * b);
        v18 = j;
      }
      else
      {
        v29 = 0;
      }

      if ( !v29 )
      {
        break;
      }

      ++v17;
    }

    while ( 1 )
    {
      ja = v18;
      if ( v18 >= v17 )
      {
        v34 = *(_DWORD *)(len + 4 * v8);
        if ( data.cap <= (unsigned int)v18 )
        {
          runtime_panicIndex();
        }

        v35 = *(_DWORD *)(len + 12 * v18);
        v36 = len + 12 * v18;
        v38 = v10[1];
        v40 = v10[2];
        v42 = *(_DWORD *)(v36 + 4);
        v44 = *(_DWORD *)(v36 + 8);
        (*(void (**)(void))cmpa)();
        v33 = v45 < 0;
        v8 = v50;
        len = data.len;
        v10 = (int *)(data.len + 12 * b);
        v17 = i;
      }
      else
      {
        v33 = 0;
      }

      if ( !v33 )
      {
        break;
      }

      --v18;
    }

    if ( v18 < v17 )
    {
      break;
    }

    if ( data.cap <= (unsigned int)v17 )
    {
      runtime_panicIndex();
    }

    v19 = 3 * v17;
    v20 = (int *)(len + 12 * v17);
    v21 = *v20;
    v22 = v20[1];
    v23 = v20[2];
    if ( data.cap <= (unsigned int)v18 )
    {
      runtime_panicIndex();
    }

    v24 = 3 * v18;
    v25 = (int *)(len + 12 * v18);
    v26 = v25[2];
    v27 = *v25;
    v20[1] = v25[1];
    v20[2] = v26;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v49 = v22;
      v51 = v21;
      runtime_gcWriteBarrier4();
      *(_DWORD *)v19 = v27;
      *(_DWORD *)(3 * v17 + 4) = *(_DWORD *)(len + 4 * v28);
      *(_DWORD *)(3 * v17 + 8) = v51;
      *(_DWORD *)(3 * v17 + 12) = *(_DWORD *)(len + 4 * v24);
      v19 = v28;
      v21 = v51;
      v22 = v49;
    }

    *(_DWORD *)(len + 4 * v19) = v27;
    v25[1] = v22;
    v25[2] = v23;
    *(_DWORD *)(len + 4 * v24) = v21;
    ++v17;
    v18 = ja - 1;
    v8 = v50;
    v10 = (int *)(data.len + 12 * b);
  }

  return cmpa;
}
