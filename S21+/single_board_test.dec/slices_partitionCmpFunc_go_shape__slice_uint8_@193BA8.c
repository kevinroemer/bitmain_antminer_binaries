// slices.partitionCmpFunc[go.shape.[]uint8]
retval_193BA8 __gostk slices_partitionCmpFunc_go_shape__slice_uint8_(
        slices_partitionCmpFunc_go_shape__slice_uint8_::_param0 data,
        int a,
        int b,
        int pivot,
        slices_partitionCmpFunc_go_shape__slice_uint8_::_param1 cmp)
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
  _BOOL4 v19; // r0
  int *v20; // r1
  _BOOL4 v21; // r0
  int *v22; // r1
  int v23; // r8
  int *v24; // r9
  int v25; // r12
  int v26; // lr
  int v27; // r0
  int v28; // r7
  int *v29; // r4
  int v30; // r1
  int v31; // r6
  int v32; // r1
  int v33; // r2
  int k; // r4
  int v35; // r1
  int *v36; // r7
  _DWORD *v37; // r8
  int v38; // r9
  int v39; // r12
  int v40; // lr
  _DWORD *v41; // r0
  int v42; // r5
  int v43; // r6
  _DWORD *v44; // r8
  int v45; // r9
  int v46; // r12
  int v47; // lr
  int *v48; // r0
  int v49; // r1
  int v50; // r4
  _DWORD *v51; // r1
  _BOOL4 v52; // r0
  int *v53; // r1
  _BOOL4 v54; // r0
  int *v55; // r1
  int v56; // r0
  int v57; // r2
  int *v58; // r6
  int v59; // r7
  _DWORD *v60; // r8
  int v61; // r9
  int v62; // r12
  int v63; // lr
  _DWORD *v64; // r1
  int v65; // [sp+4h] [bp-38h]
  int v66; // [sp+4h] [bp-38h]
  int v67; // [sp+4h] [bp-38h]
  int v68; // [sp+4h] [bp-38h]
  int v69; // [sp+8h] [bp-34h]
  int v70; // [sp+8h] [bp-34h]
  int v71; // [sp+8h] [bp-34h]
  int v72; // [sp+8h] [bp-34h]
  int v73; // [sp+Ch] [bp-30h]
  int v74; // [sp+Ch] [bp-30h]
  int v75; // [sp+Ch] [bp-30h]
  int v76; // [sp+Ch] [bp-30h]
  int v77; // [sp+10h] [bp-2Ch]
  int v78; // [sp+10h] [bp-2Ch]
  int v79; // [sp+10h] [bp-2Ch]
  int v80; // [sp+10h] [bp-2Ch]
  int v81; // [sp+14h] [bp-28h]
  int v82; // [sp+14h] [bp-28h]
  int v83; // [sp+14h] [bp-28h]
  int v84; // [sp+14h] [bp-28h]
  int v85; // [sp+18h] [bp-24h]
  int v86; // [sp+18h] [bp-24h]
  int v87; // [sp+18h] [bp-24h]
  int v88; // [sp+18h] [bp-24h]
  int v89; // [sp+1Ch] [bp-20h]
  int j; // [sp+20h] [bp-1Ch]
  int ja; // [sp+20h] [bp-1Ch]
  int jb; // [sp+20h] [bp-1Ch]
  int i; // [sp+24h] [bp-18h]
  int ia; // [sp+24h] [bp-18h]
  int v95; // [sp+28h] [bp-14h]
  int v96; // [sp+2Ch] [bp-10h]
  int v97; // [sp+2Ch] [bp-10h]
  int v98; // [sp+2Ch] [bp-10h]
  int v99; // [sp+2Ch] [bp-10h]
  int v100; // [sp+30h] [bp-Ch]
  int v101; // [sp+30h] [bp-Ch]
  int v102; // [sp+30h] [bp-Ch]
  int v103; // [sp+34h] [bp-8h]
  int v104; // [sp+38h] [bp-4h]
  retval_193BA8 cmpa; // [sp+5Ch] [bp+20h]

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

  v104 = data.len + 12 * b;
  v100 = v8;
  *(_DWORD *)(len + 4 * v8) = v16;
  v14[1] = v12;
  v14[2] = (int)v13;
  *(_DWORD *)(len + 12 * (_DWORD)cmp) = v11;
  v17 = v7 + 1;
  v18 = pivot - 1;
  while ( 1 )
  {
    i = v17;
    if ( v17 <= v18 )
    {
      if ( data.cap <= (unsigned int)v17 )
      {
        runtime_panicIndex();
      }

      v20 = (int *)(len + 12 * v17);
      v65 = *v20;
      v69 = v20[1];
      v73 = v20[2];
      v77 = *(_DWORD *)(len + 4 * v8);
      v81 = v10[1];
      v85 = v10[2];
      (*(void (**)(void))cmpa.newpivot)();
      v19 = v89 < 0;
      v8 = v100;
      len = data.len;
      v10 = (int *)(data.len + 12 * b);
      v18 = pivot - 1;
    }
    else
    {
      v19 = 0;
    }

    if ( !v19 )
    {
      break;
    }

    ++v17;
  }

  while ( 1 )
  {
    j = v18;
    if ( v18 >= v17 )
    {
      if ( data.cap <= (unsigned int)v18 )
      {
        runtime_panicIndex();
      }

      v22 = (int *)(len + 12 * v18);
      v66 = *v22;
      v70 = v22[1];
      v74 = v22[2];
      v78 = *(_DWORD *)(len + 4 * v8);
      v82 = v10[1];
      v86 = v10[2];
      (*(void (**)(void))cmpa.newpivot)();
      v21 = v89 >= 0;
      v8 = v100;
      len = data.len;
      v10 = (int *)(data.len + 12 * b);
      v17 = i;
    }
    else
    {
      v21 = 0;
    }

    if ( !v21 )
    {
      break;
    }

    --v18;
  }

  if ( v18 < v17 )
  {
    if ( data.cap <= (unsigned int)v18 )
    {
      runtime_panicIndex();
    }

    v35 = v10[2];
    v36 = (int *)(len + 12 * v18);
    v37 = *(_DWORD **)(len + 4 * v8);
    v38 = *v36;
    v39 = v36[1];
    v40 = v36[2];
    v36[1] = v10[1];
    v36[2] = v35;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v101 = v40;
      v97 = v39;
      runtime_gcWriteBarrier4();
      *v37 = v41;
      v37[1] = *(_DWORD *)(len + 12 * v18);
      v37[2] = v38;
      v37[3] = *(_DWORD *)(len + 4 * v8);
      v37 = v41;
      v39 = v97;
      v40 = v101;
    }

    *(_DWORD *)(len + 12 * v18) = v37;
    v10[1] = v39;
    v10[2] = v40;
    *(_DWORD *)(len + 4 * v8) = v38;
    *(_DWORD *)&cmpa.alreadyPartitioned = v18;
  }
  else
  {
    if ( data.cap <= (unsigned int)v17 )
    {
      runtime_panicIndex();
    }

    v23 = 3 * v17;
    v24 = (int *)(len + 12 * v17);
    v25 = *v24;
    v26 = v24[1];
    v27 = v24[2];
    if ( data.cap <= (unsigned int)v18 )
    {
      runtime_panicIndex();
    }

    v28 = 3 * v18;
    v29 = (int *)(len + 12 * v18);
    v30 = v29[2];
    v31 = *v29;
    v24[1] = v29[1];
    v24[2] = v30;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v103 = v25;
      v96 = v26;
      runtime_gcWriteBarrier4();
      *(_DWORD *)v23 = v31;
      *(_DWORD *)(3 * v17 + 4) = *(_DWORD *)(len + 4 * v32);
      *(_DWORD *)(3 * v17 + 8) = v103;
      *(_DWORD *)(3 * v17 + 12) = *(_DWORD *)(len + 4 * v28);
      v23 = v32;
      v25 = v103;
      v26 = v96;
    }

    *(_DWORD *)(len + 4 * v23) = v31;
    v29[1] = v26;
    v29[2] = v27;
    *(_DWORD *)(len + 4 * v28) = v25;
    v33 = v17 + 1;
    for ( k = j - 1; ; k = jb - 1 )
    {
      ja = k;
      while ( 1 )
      {
        ia = v33;
        if ( k >= v33 )
        {
          if ( data.cap <= (unsigned int)v33 )
          {
            runtime_panicIndex();
          }

          v53 = (int *)(len + 12 * v33);
          v67 = *v53;
          v71 = v53[1];
          v75 = v53[2];
          v79 = *(_DWORD *)(len + 4 * v100);
          v83 = *(_DWORD *)(v104 + 4);
          v87 = *(_DWORD *)(v104 + 8);
          (*(void (**)(void))cmpa.newpivot)();
          v52 = v89 < 0;
          v33 = ia;
          len = data.len;
          k = ja;
        }
        else
        {
          v52 = 0;
        }

        if ( !v52 )
        {
          break;
        }

        ++v33;
      }

      while ( 1 )
      {
        jb = k;
        if ( k >= v33 )
        {
          if ( data.cap <= (unsigned int)k )
          {
            runtime_panicIndex();
          }

          v55 = (int *)(len + 12 * k);
          v68 = *v55;
          v72 = v55[1];
          v76 = v55[2];
          v80 = *(_DWORD *)(len + 4 * v100);
          v84 = *(_DWORD *)(v104 + 4);
          v88 = *(_DWORD *)(v104 + 8);
          (*(void (**)(void))cmpa.newpivot)();
          v54 = v89 >= 0;
          v33 = ia;
          len = data.len;
        }
        else
        {
          v54 = 0;
        }

        if ( !v54 )
        {
          break;
        }

        --k;
      }

      if ( k < v33 )
      {
        break;
      }

      if ( data.cap <= (unsigned int)v33 )
      {
        runtime_panicIndex();
      }

      v42 = 3 * v33;
      v43 = len + 12 * v33;
      v44 = *(_DWORD **)v43;
      v45 = *(_DWORD *)(v43 + 4);
      v46 = *(_DWORD *)(v43 + 8);
      if ( data.cap <= (unsigned int)k )
      {
        runtime_panicIndex();
      }

      v47 = 3 * k;
      v48 = (int *)(len + 12 * k);
      v49 = v48[2];
      v50 = *v48;
      *(_DWORD *)(v43 + 4) = v48[1];
      *(_DWORD *)(v43 + 8) = v49;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v98 = v47;
        v95 = v46;
        runtime_gcWriteBarrier4();
        *v44 = v50;
        v44[1] = *(_DWORD *)(len + 4 * v42);
        v44[2] = v51;
        v44[3] = *(_DWORD *)(len + 4 * v98);
        v44 = v51;
        v46 = v95;
        v47 = v98;
      }

      *(_DWORD *)(len + 4 * v42) = v50;
      v48[1] = v45;
      v48[2] = v46;
      *(_DWORD *)(len + 4 * v47) = v44;
      ++v33;
    }

    if ( data.cap <= (unsigned int)k )
    {
      runtime_panicIndex();
    }

    v56 = data.len + 12 * b;
    v57 = *(_DWORD *)(v104 + 8);
    v58 = (int *)(len + 12 * k);
    v59 = v100;
    v60 = *(_DWORD **)(len + 4 * v100);
    v61 = *v58;
    v62 = v58[1];
    v63 = v58[2];
    v58[1] = *(_DWORD *)(v104 + 4);
    v58[2] = v57;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v102 = v63;
      v99 = v62;
      runtime_gcWriteBarrier4();
      *v60 = v64;
      v60[1] = *(_DWORD *)(len + 12 * k);
      v60[2] = v61;
      v60[3] = *(_DWORD *)(len + 4 * v59);
      v60 = v64;
      v62 = v99;
      v63 = v102;
    }

    *(_DWORD *)(len + 12 * k) = v60;
    *(_DWORD *)(v56 + 4) = v62;
    *(_DWORD *)(v56 + 8) = v63;
    *(_DWORD *)(len + 4 * v59) = v61;
    *(_DWORD *)&cmpa.alreadyPartitioned = k;
  }

  return cmpa;
}
