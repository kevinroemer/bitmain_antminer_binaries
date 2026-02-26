// slices.partialInsertionSortCmpFunc[go.shape.[]uint8]
// local variable allocation has failed, the output may be wrong!
bool __gostk slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_(
        slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_::_param0 data,
        int a,
        int b,
        slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r2
  unsigned int v7; // r3
  slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_::_param1 v8; // r4
  int k; // r0
  int v10; // r6
  int len; // r8
  int *v12; // r9
  int v13; // r12
  int v14; // lr
  int v15; // r7
  int v16; // r0
  int v17; // r5
  int v18; // r1
  int v19; // r5
  int v20; // r0
  unsigned int v21; // r5
  void (**v22)(void); // r7
  unsigned int cap; // r1
  _BOOL4 v24; // r1
  int v25; // r9
  int v26; // r12
  int v27; // r3
  int v28; // r4
  int v29; // r3
  int v30; // r5
  int v31; // r9
  int v32; // r12
  int v33; // r2
  int v34; // r4
  int v35; // r5
  int v36; // r12
  int v37; // lr
  int v38; // r0
  _DWORD *v39; // r8
  int v40; // r1
  _DWORD *v41; // r3
  int v42; // r6
  int v43; // r9
  int v44; // r2
  int v45; // r4
  int v46; // r5
  int v47; // r12
  int v48; // lr
  int v49; // r0
  _DWORD *v50; // r8
  int v51; // r1
  _DWORD *v52; // r3
  int v53; // [sp+4h] [bp-44h]
  int v54; // [sp+8h] [bp-40h]
  int v55; // [sp+8h] [bp-40h]
  int v56; // [sp+Ch] [bp-3Ch]
  int v57; // [sp+Ch] [bp-3Ch]
  int v58; // [sp+10h] [bp-38h]
  int v59; // [sp+10h] [bp-38h]
  int v60; // [sp+14h] [bp-34h]
  int v61; // [sp+14h] [bp-34h]
  int v62; // [sp+18h] [bp-30h]
  int v63; // [sp+18h] [bp-30h]
  int v64; // [sp+18h] [bp-30h]
  int v65; // [sp+1Ch] [bp-2Ch]
  unsigned int v66; // [sp+20h] [bp-28h]
  int v67; // [sp+24h] [bp-24h]
  int j; // [sp+28h] [bp-20h]
  int i; // [sp+2Ch] [bp-1Ch]
  int v70; // [sp+30h] [bp-18h]
  int v71; // [sp+34h] [bp-14h]
  int v72; // [sp+34h] [bp-14h]
  int v73; // [sp+34h] [bp-14h]
  int v74; // [sp+34h] [bp-14h]
  int v75; // [sp+34h] [bp-14h]
  int v76; // [sp+38h] [bp-10h]
  int v77; // [sp+38h] [bp-10h]
  int v78; // [sp+38h] [bp-10h]
  int v79; // [sp+38h] [bp-10h]
  int v80; // [sp+38h] [bp-10h]
  int v81; // [sp+3Ch] [bp-Ch]
  int v82; // [sp+3Ch] [bp-Ch]
  int v83; // [sp+40h] [bp-8h]
  int *v84; // [sp+40h] [bp-8h]
  int v85; // [sp+44h] [bp-4h]
  bool cmpa; // [sp+64h] [bp+1Ch] OVERLAPPED

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = b + 1;
  v8 = cmp;
  for ( k = 0; k < 5; k = j + 1 )
  {
    j = k;
    while ( 1 )
    {
      i = v7;
      if ( (int)v8 > (int)v7 )
      {
        if ( data.cap <= v7 )
        {
          runtime_panicIndex();
        }

        v25 = *(_DWORD *)(data.len + 12 * v7);
        v26 = data.len + 12 * v7;
        if ( data.cap <= v7 - 1 )
        {
          runtime_panicIndex();
        }

        v27 = 12 * v7 - 12;
        v28 = *(_DWORD *)(data.len + v27);
        v29 = data.len + v27;
        v30 = *(_DWORD *)(v29 + 4);
        v54 = *(_DWORD *)(v26 + 4);
        v56 = *(_DWORD *)(v26 + 8);
        v62 = *(_DWORD *)(v29 + 8);
        (**(void (***)(void))&cmpa)();
        v6 = b;
        v7 = i;
        v8 = cmp;
        v24 = v65 >= 0;
      }
      else
      {
        v24 = 0;
      }

      if ( !v24 )
      {
        break;
      }

      ++v7;
    }

    if ( v8 == (slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_::_param1)v7 || (int)v8 - v6 < 50 )
    {
      break;
    }

    if ( data.cap <= v7 )
    {
      runtime_panicIndex();
    }

    v10 = 3 * v7;
    len = data.len;
    v12 = (int *)(data.len + 12 * v7);
    v13 = *v12;
    v14 = v12[1];
    v15 = v12[2];
    if ( data.cap <= v7 - 1 )
    {
      runtime_panicIndex();
    }

    v76 = v7 - 1;
    v71 = 12 * v7 - 12;
    v16 = data.len + v71;
    v17 = *(_DWORD *)(data.len + v71 + 8);
    v18 = *(_DWORD *)(data.len + v71);
    v12[1] = *(_DWORD *)(data.len + v71 + 4);
    v12[2] = v17;
    v19 = v7 - v6;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v85 = v13;
      v70 = v14;
      runtime_gcWriteBarrier4();
      *(_DWORD *)data.len = v18;
      *(_DWORD *)(data.len + 4) = *(_DWORD *)(data.len + 4 * v10);
      *(_DWORD *)(data.len + 8) = v85;
      *(_DWORD *)(data.len + 12) = *(_DWORD *)(data.len + v71);
      v13 = v85;
      v14 = v70;
    }

    *(_DWORD *)(data.len + 4 * v10) = v18;
    *(_DWORD *)(v16 + 4) = v14;
    *(_DWORD *)(v16 + 8) = v15;
    *(_DWORD *)(data.len + v71) = v13;
    if ( v19 >= 2 )
    {
      v20 = v76;
      while ( v20 > 0 )
      {
        v67 = v20;
        v79 = 3 * v20;
        v84 = (int *)(len + 12 * v20);
        v42 = v84[1];
        v43 = v84[2];
        v74 = 12 * v20 - 12;
        v82 = len + v74;
        v53 = *v84;
        v59 = *(_DWORD *)(len + v74);
        v61 = *(_DWORD *)(len + v74 + 4);
        v64 = *(_DWORD *)(len + v74 + 8);
        (**(void (***)(void))&cmpa)();
        if ( v65 >= 0 )
        {
          v6 = b;
          v7 = i;
          len = data.len;
          break;
        }

        v44 = len + v74;
        v45 = *(_DWORD *)(v82 + 8);
        v46 = v79;
        v47 = v84[2];
        v48 = v84[1];
        v49 = *(_DWORD *)(data.len + 4 * v79);
        v50 = (_DWORD *)v74;
        v51 = *(_DWORD *)(data.len + v74);
        v84[1] = *(_DWORD *)(v82 + 4);
        v84[2] = v45;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v80 = v48;
          v75 = v47;
          runtime_gcWriteBarrier4();
          *v50 = v51;
          v50[1] = *(_DWORD *)(data.len + 4 * v46);
          v50[2] = v49;
          v50[3] = *(_DWORD *)((char *)v52 + data.len);
          v50 = v52;
          v47 = v75;
          v48 = v80;
        }

        *(_DWORD *)(data.len + 4 * v46) = v51;
        *(_DWORD *)(v44 + 4) = v48;
        *(_DWORD *)(v44 + 8) = v47;
        *(_DWORD *)((char *)v50 + data.len) = v49;
        v20 = v67 - 1;
        v6 = b;
        v7 = i;
        len = data.len;
      }
    }

    v8 = cmp;
    if ( (int)((int)cmp - v7) >= 2 )
    {
      v21 = v7 + 1;
      v22 = *(void (***)(void))&cmpa;
      cap = data.cap;
      while ( (int)v8 > (int)v21 )
      {
        if ( cap <= v21 )
        {
          runtime_panicIndex();
        }

        v31 = *(_DWORD *)(len + 12 * v21);
        v32 = len + 12 * v21;
        if ( cap <= v21 - 1 )
        {
          runtime_panicIndex();
        }

        v77 = 3 * v21;
        v66 = v21;
        v83 = len + 12 * v21;
        v72 = 12 * v21 - 12;
        v81 = v72 + len;
        v55 = *(_DWORD *)(v32 + 4);
        v57 = *(_DWORD *)(v32 + 8);
        v58 = *(_DWORD *)(len + v72);
        v60 = *(_DWORD *)(v72 + len + 4);
        v63 = *(_DWORD *)(v72 + len + 8);
        (*v22)();
        if ( v65 >= 0 )
        {
          v6 = b;
          v7 = i;
          v8 = cmp;
          break;
        }

        v33 = v72 + len;
        v34 = *(_DWORD *)(v81 + 8);
        v35 = 3 * v21;
        v36 = *(_DWORD *)(v83 + 8);
        v37 = *(_DWORD *)(v83 + 4);
        v38 = *(_DWORD *)(data.len + 4 * v77);
        v39 = (_DWORD *)v72;
        v40 = *(_DWORD *)(data.len + v72);
        *(_DWORD *)(v83 + 4) = *(_DWORD *)(v81 + 4);
        *(_DWORD *)(v83 + 8) = v34;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v78 = v36;
          v73 = v37;
          runtime_gcWriteBarrier4();
          *v39 = v40;
          v39[1] = *(_DWORD *)(data.len + 4 * v35);
          v39[2] = v38;
          v39[3] = *(_DWORD *)((char *)v41 + data.len);
          v39 = v41;
          v36 = v78;
          v37 = v73;
        }

        *(_DWORD *)(data.len + 4 * v35) = v40;
        *(_DWORD *)(v33 + 4) = v37;
        *(_DWORD *)(v33 + 8) = v36;
        *(_DWORD *)((char *)v39 + data.len) = v38;
        v21 = v66 + 1;
        v8 = cmp;
        v22 = *(void (***)(void))&cmpa;
        cap = data.cap;
        v6 = b;
        v7 = i;
        len = data.len;
      }
    }
  }

  return cmpa;
}
