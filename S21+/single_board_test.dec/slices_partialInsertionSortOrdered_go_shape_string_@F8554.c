// slices.partialInsertionSortOrdered[go.shape.string]
// local variable allocation has failed, the output may be wrong!
bool __gostk slices_partialInsertionSortOrdered_go_shape_string_(
        slices_partialInsertionSortOrdered_go_shape_string_::_param1 data,
        int a,
        int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r2
  unsigned int v6; // r3
  signed int v7; // r4
  int k; // r0
  int v9; // r5
  int len; // r6
  int v11; // r7
  _DWORD *v12; // r8
  int v13; // r9
  int *v14; // r12
  int v15; // r1
  int v16; // lr
  unsigned int v17; // r5
  go_shape_string *array; // r7
  unsigned int cap; // r1
  _BOOL4 v20; // r1
  unsigned int v21; // r5
  int v22; // r7
  int v23; // r11
  unsigned int v24; // r8
  int v25; // r9
  int v26; // r11
  int v27; // r2
  int v28; // r6
  _DWORD *v29; // r8
  int v30; // r12
  _DWORD *v31; // r0
  int v32; // r11
  int v33; // r2
  int v34; // r6
  _DWORD *v35; // r8
  int v36; // r12
  _DWORD *v37; // r0
  char v38; // [sp+10h] [bp-58h]
  int v39; // [sp+14h] [bp-54h]
  int v40; // [sp+18h] [bp-50h]
  int v41; // [sp+1Ch] [bp-4Ch]
  int v42; // [sp+20h] [bp-48h]
  int v43; // [sp+24h] [bp-44h]
  int v44; // [sp+28h] [bp-40h]
  int v45; // [sp+2Ch] [bp-3Ch]
  int j; // [sp+38h] [bp-30h]
  int i; // [sp+3Ch] [bp-2Ch]
  int v48; // [sp+40h] [bp-28h]
  unsigned int v49; // [sp+40h] [bp-28h]
  int v50; // [sp+40h] [bp-28h]
  int v51; // [sp+44h] [bp-24h]
  int v52; // [sp+48h] [bp-20h]
  int v53; // [sp+4Ch] [bp-1Ch]
  int v54; // [sp+54h] [bp-14h]
  int v55; // [sp+58h] [bp-10h]
  int v56; // [sp+5Ch] [bp-Ch]
  int v57; // [sp+5Ch] [bp-Ch]
  int *v58; // [sp+60h] [bp-8h]
  int *v59; // [sp+60h] [bp-8h]
  int v60; // [sp+64h] [bp-4h]
  int v61; // [sp+64h] [bp-4h]
  bool ba; // [sp+80h] [bp+18h] OVERLAPPED

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  v6 = b + 1;
  v7 = *(_DWORD *)&ba;
  for ( k = 0; k < 5; ++k )
  {
    j = k;
    while ( 1 )
    {
      i = v6;
      if ( v7 > (int)v6 )
      {
        if ( data.cap <= v6 )
        {
          runtime_panicIndex();
        }

        v21 = v6 - 1;
        v22 = *(_DWORD *)(data.len + 8 * v6);
        if ( data.cap <= v6 - 1 )
        {
          runtime_panicIndex();
        }

        v55 = *(_DWORD *)(data.len + 8 * v6);
        v23 = *data.array->str;
        v45 = *(_DWORD *)(data.len + 8 * v6 + 4);
        v53 = *(_DWORD *)(data.len + 8 * v21);
        v42 = *(_DWORD *)(data.len + 8 * v21 + 4);
        runtime_memequal();
        if ( v38 != 1 )
        {
          runtime_memequal();
        }

        v38 = v42;
        runtime_cmpstring();
        k = j;
        v6 = i;
        v7 = *(_DWORD *)&ba;
        v20 = v39 >= 0;
        v5 = b;
      }
      else
      {
        v20 = 0;
      }

      if ( !v20 )
      {
        break;
      }

      ++v6;
    }

    if ( v7 == v6 || v7 - v5 < 50 )
    {
      break;
    }

    if ( data.cap <= v6 )
    {
      runtime_panicIndex();
    }

    v9 = v6 - 1;
    len = data.len;
    v11 = data.len + 8 * v6;
    v12 = *(_DWORD **)v11;
    v13 = *(_DWORD *)(v11 + 4);
    if ( data.cap <= v6 - 1 )
    {
      runtime_panicIndex();
    }

    v14 = (int *)(data.len + 8 * v9);
    v15 = *v14;
    *(_DWORD *)(v11 + 4) = v14[1];
    v16 = v6 - v5;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v48 = v6 - v5;
      runtime_gcWriteBarrier4();
      *v12 = v15;
      v12[1] = *(_DWORD *)(data.len + 8 * v6);
      v12[2] = v12;
      v12[3] = *(_DWORD *)(data.len + 8 * v9);
      v14 = (int *)(data.len + 8 * v9);
      v16 = v48;
    }

    *(_DWORD *)(data.len + 8 * v6) = v15;
    v14[1] = v13;
    *(_DWORD *)(data.len + 8 * v9) = v12;
    if ( v16 >= 2 )
    {
      while ( v9 > 0 )
      {
        v32 = *data.array->str;
        v54 = *(_DWORD *)(len + 8 * v9);
        v61 = len + 8 * v9;
        v44 = *(_DWORD *)(v61 + 4);
        v50 = v9 - 1;
        v59 = (int *)(len + 8 * (v9 - 1));
        v52 = *v59;
        v41 = v59[1];
        runtime_memequal();
        if ( v38 != 1 )
        {
          runtime_memequal();
        }

        v38 = v41;
        runtime_cmpstring();
        if ( v39 >= 0 )
        {
          k = j;
          v5 = b;
          v6 = i;
          v7 = *(_DWORD *)&ba;
          len = data.len;
          break;
        }

        v33 = len + 8 * (v9 - 1);
        v34 = *(_DWORD *)(data.len + 8 * v9);
        v35 = *(_DWORD **)(v61 + 4);
        v36 = *(_DWORD *)(data.len + 8 * v50);
        *(_DWORD *)(v61 + 4) = v59[1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v57 = v36;
          runtime_gcWriteBarrier4();
          *v35 = v57;
          v35[1] = *(_DWORD *)(data.len + 8 * v9);
          v35[2] = v34;
          v35[3] = *(_DWORD *)(data.len + 8 * v50);
          v35 = v37;
          v36 = v57;
        }

        *(_DWORD *)(data.len + 8 * v9) = v36;
        *(_DWORD *)(v33 + 4) = v35;
        *(_DWORD *)(data.len + 8 * v50) = v34;
        k = j;
        v5 = b;
        v6 = i;
        v7 = *(_DWORD *)&ba;
        len = data.len;
        --v9;
      }
    }

    if ( (int)(v7 - v6) >= 2 )
    {
      v17 = v6 + 1;
      array = data.array;
      cap = data.cap;
      while ( v7 > (int)v17 )
      {
        if ( cap <= v17 )
        {
          runtime_panicIndex();
        }

        v24 = v17 - 1;
        v25 = *(_DWORD *)(len + 8 * v17);
        if ( cap <= v17 - 1 )
        {
          runtime_panicIndex();
        }

        v60 = len + 8 * v17;
        v49 = v17 - 1;
        v26 = *(char *)array->str;
        v43 = *(_DWORD *)(v60 + 4);
        v58 = (int *)(len + 8 * v24);
        v51 = *v58;
        v40 = v58[1];
        runtime_memequal();
        if ( v38 != 1 )
        {
          runtime_memequal();
        }

        v38 = v40;
        runtime_cmpstring();
        if ( v39 >= 0 )
        {
          k = j;
          v5 = b;
          v6 = i;
          v7 = *(_DWORD *)&ba;
          break;
        }

        v27 = len + 8 * v24;
        v28 = *(_DWORD *)(data.len + 8 * v17);
        v29 = *(_DWORD **)(v60 + 4);
        v30 = *(_DWORD *)(data.len + 8 * v49);
        *(_DWORD *)(v60 + 4) = v58[1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v56 = v30;
          runtime_gcWriteBarrier4();
          *v29 = v56;
          v29[1] = *(_DWORD *)(data.len + 8 * v17);
          v29[2] = v28;
          v29[3] = *(_DWORD *)(data.len + 8 * v49);
          v29 = v31;
          v30 = v56;
        }

        *(_DWORD *)(data.len + 8 * v17) = v30;
        *(_DWORD *)(v27 + 4) = v29;
        *(_DWORD *)(data.len + 8 * v49) = v28;
        v7 = *(_DWORD *)&ba;
        array = data.array;
        cap = data.cap;
        k = j;
        v5 = b;
        v6 = i;
        len = data.len;
        ++v17;
      }
    }
  }

  return ba;
}
