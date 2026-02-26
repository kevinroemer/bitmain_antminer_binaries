// slices.partitionOrdered[go.shape.string]
retval_F7B0C __gostk slices_partitionOrdered_go_shape_string_(
        slices_partitionOrdered_go_shape_string_::_param1 data,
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
  int v16; // r5
  _BOOL4 v17; // r6
  int v18; // r11
  _BOOL4 v19; // r6
  int v20; // r11
  int *v21; // r6
  int v22; // r7
  _DWORD *v23; // r8
  int *v24; // r9
  int v25; // lr
  signed int v26; // r4
  unsigned int k; // r5
  int *v28; // r4
  int v29; // r6
  int v30; // r7
  _DWORD *v31; // r8
  _DWORD *v32; // r1
  int *v33; // r6
  int v34; // r7
  _DWORD *v35; // r8
  int *v36; // r9
  int v37; // lr
  _BOOL4 v38; // r6
  int v39; // r11
  _BOOL4 v40; // r6
  int v41; // r11
  int *v42; // r4
  int v43; // r6
  int v44; // r7
  _DWORD *v45; // r8
  _DWORD *v46; // r1
  char v47; // [sp+10h] [bp-58h]
  int v48; // [sp+14h] [bp-54h]
  int v49; // [sp+18h] [bp-50h]
  int v50; // [sp+1Ch] [bp-4Ch]
  int v51; // [sp+20h] [bp-48h]
  int v52; // [sp+24h] [bp-44h]
  int v53; // [sp+28h] [bp-40h]
  int v54; // [sp+2Ch] [bp-3Ch]
  int v55; // [sp+30h] [bp-38h]
  int v56; // [sp+34h] [bp-34h]
  int j; // [sp+38h] [bp-30h]
  int i; // [sp+3Ch] [bp-2Ch]
  int ia; // [sp+3Ch] [bp-2Ch]
  int v60; // [sp+40h] [bp-28h]
  int v61; // [sp+44h] [bp-24h]
  int v62; // [sp+48h] [bp-20h]
  int v63; // [sp+4Ch] [bp-1Ch]
  int v64; // [sp+50h] [bp-18h]
  int v65; // [sp+54h] [bp-14h]
  int v66; // [sp+58h] [bp-10h]
  int v67; // [sp+5Ch] [bp-Ch]
  int v68; // [sp+60h] [bp-8h]
  int v69; // [sp+60h] [bp-8h]
  _DWORD *v70; // [sp+64h] [bp-4h]
  retval_F7B0C pivota; // [sp+84h] [bp+1Ch]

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
  if ( data.cap <= (unsigned int)pivota.newpivot )
  {
    runtime_panicIndex();
  }

  v12 = (int *)(data.len + 8 * pivota.newpivot);
  v13 = *v12;
  v9[1] = v12[1];
  v14 = *(_DWORD **)&runtime_writeBarrier.enabled;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v14 = v13;
    v14[1] = *(_DWORD *)(len + 8 * v7);
    v14[2] = v10;
    v14[3] = *(_DWORD *)(len + 8 * pivota.newpivot);
  }

  v70 = v9;
  *(_DWORD *)(len + 8 * v7) = v13;
  v12[1] = v11;
  *(_DWORD *)(len + 8 * pivota.newpivot) = v10;
  v15 = v7 + 1;
  v16 = pivot - 1;
  while ( 1 )
  {
    i = v15;
    if ( v15 <= v16 )
    {
      if ( cap <= v15 )
      {
        runtime_panicIndex();
      }

      v18 = *data.array->str;
      v67 = *(_DWORD *)(len + 8 * v15);
      v56 = *(_DWORD *)(len + 8 * v15 + 4);
      v63 = *(_DWORD *)(len + 8 * v7);
      v52 = v9[1];
      runtime_memequal();
      if ( v47 != 1 )
      {
        runtime_memequal();
      }

      v47 = v52;
      runtime_cmpstring();
      cap = data.cap;
      len = data.len;
      v9 = v70;
      v16 = pivot - 1;
      v17 = v48 < 0;
      v7 = b;
    }
    else
    {
      v17 = 0;
    }

    if ( !v17 )
    {
      break;
    }

    ++v15;
  }

  while ( 1 )
  {
    if ( v16 >= v15 )
    {
      if ( cap <= v16 )
      {
        runtime_panicIndex();
      }

      v20 = *data.array->str;
      v66 = *(_DWORD *)(len + 8 * v16);
      v55 = *(_DWORD *)(len + 8 * v16 + 4);
      v62 = *(_DWORD *)(len + 8 * v7);
      v51 = v9[1];
      runtime_memequal();
      if ( v47 != 1 )
      {
        runtime_memequal();
      }

      v47 = v51;
      runtime_cmpstring();
      v7 = b;
      cap = data.cap;
      v9 = v70;
      v15 = i;
      v19 = v48 >= 0;
      len = data.len;
    }
    else
    {
      v19 = 0;
    }

    if ( !v19 )
    {
      break;
    }

    --v16;
  }

  if ( v16 < v15 )
  {
    if ( cap <= v16 )
    {
      runtime_panicIndex();
    }

    v28 = (int *)(len + 8 * v16);
    v29 = *(_DWORD *)(len + 8 * v7);
    v30 = *v28;
    v31 = (_DWORD *)v28[1];
    v28[1] = v9[1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v31 = v29;
      v31[1] = *(_DWORD *)(len + 8 * v16);
      v31[2] = v30;
      v31[3] = *(_DWORD *)(len + 8 * v7);
      v31 = v32;
    }

    *(_DWORD *)(len + 8 * v16) = v29;
    v9[1] = v31;
    *(_DWORD *)(len + 8 * v7) = v30;
    *(_DWORD *)&pivota.alreadyPartitioned = v16;
  }
  else
  {
    if ( cap <= v15 )
    {
      runtime_panicIndex();
    }

    v21 = (int *)(len + 8 * v15);
    v22 = *v21;
    v23 = (_DWORD *)v21[1];
    if ( cap <= v16 )
    {
      runtime_panicIndex();
    }

    v24 = (int *)(len + 8 * v16);
    v25 = *v24;
    v21[1] = v24[1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v68 = v25;
      runtime_gcWriteBarrier4();
      *v23 = v68;
      v23[1] = *(_DWORD *)(len + 8 * v15);
      v23[2] = v22;
      v23[3] = *(_DWORD *)(len + 8 * v16);
      v25 = v68;
    }

    *(_DWORD *)(len + 8 * v15) = v25;
    v24[1] = (int)v23;
    *(_DWORD *)(len + 8 * v16) = v22;
    v26 = v15 + 1;
    for ( k = v16 - 1; ; --k )
    {
      j = k;
      while ( 1 )
      {
        ia = v26;
        if ( (int)k >= v26 )
        {
          if ( cap <= v26 )
          {
            runtime_panicIndex();
          }

          v39 = *data.array->str;
          v65 = *(_DWORD *)(len + 8 * v26);
          v54 = *(_DWORD *)(len + 8 * v26 + 4);
          v61 = *(_DWORD *)(len + 8 * v7);
          v50 = v9[1];
          runtime_memequal();
          if ( v47 != 1 )
          {
            runtime_memequal();
          }

          v47 = v50;
          runtime_cmpstring();
          cap = data.cap;
          len = data.len;
          v9 = v70;
          k = j;
          v38 = v48 < 0;
          v7 = b;
        }
        else
        {
          v38 = 0;
        }

        if ( !v38 )
        {
          break;
        }

        ++v26;
      }

      while ( 1 )
      {
        if ( (int)k >= v26 )
        {
          if ( cap <= k )
          {
            runtime_panicIndex();
          }

          v41 = *data.array->str;
          v64 = *(_DWORD *)(len + 8 * k);
          v53 = *(_DWORD *)(len + 8 * k + 4);
          v60 = *(_DWORD *)(len + 8 * v7);
          v49 = v9[1];
          runtime_memequal();
          if ( v47 != 1 )
          {
            runtime_memequal();
          }

          v47 = v49;
          runtime_cmpstring();
          v7 = b;
          cap = data.cap;
          v9 = v70;
          v26 = ia;
          v40 = v48 >= 0;
          len = data.len;
        }
        else
        {
          v40 = 0;
        }

        if ( !v40 )
        {
          break;
        }

        --k;
      }

      if ( (int)k < v26 )
      {
        break;
      }

      if ( cap <= v26 )
      {
        runtime_panicIndex();
      }

      v33 = (int *)(len + 8 * v26);
      v34 = *v33;
      v35 = (_DWORD *)v33[1];
      if ( cap <= k )
      {
        runtime_panicIndex();
      }

      v36 = (int *)(len + 8 * k);
      v37 = *v36;
      v33[1] = v36[1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v69 = v37;
        runtime_gcWriteBarrier4();
        *v35 = v69;
        v35[1] = *(_DWORD *)(len + 8 * v26);
        v35[2] = v34;
        v35[3] = *(_DWORD *)(len + 8 * k);
        v37 = v69;
      }

      *(_DWORD *)(len + 8 * v26) = v37;
      v36[1] = (int)v35;
      *(_DWORD *)(len + 8 * k) = v34;
      ++v26;
    }

    if ( cap <= k )
    {
      runtime_panicIndex();
    }

    v42 = (int *)(len + 8 * k);
    v43 = *(_DWORD *)(len + 8 * v7);
    v44 = *v42;
    v45 = (_DWORD *)v42[1];
    v42[1] = v9[1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v45 = v43;
      v45[1] = *(_DWORD *)(len + 8 * k);
      v45[2] = v44;
      v45[3] = *(_DWORD *)(len + 8 * v7);
      v45 = v46;
    }

    *(_DWORD *)(len + 8 * k) = v43;
    v9[1] = v45;
    *(_DWORD *)(len + 8 * v7) = v44;
    *(_DWORD *)&pivota.alreadyPartitioned = k;
  }

  return pivota;
}
