// slices.siftDownCmpFunc[go.shape.[]uint8]
void __gostk slices_siftDownCmpFunc_go_shape__slice_uint8_(
        slices_siftDownCmpFunc_go_shape__slice_uint8_::_param0 data,
        int lo,
        int hi,
        int first,
        slices_siftDownCmpFunc_go_shape__slice_uint8_::_param1 cmp)
{
  int v5; // r10
  int v6; // r1
  int len; // r2
  void (**v8)(void); // r3
  unsigned int cap; // r4
  slices_siftDownCmpFunc_go_shape__slice_uint8_::_param1 v10; // r5
  int i; // r6
  int v13; // r12
  char *v14; // lr
  int v15; // r1
  int v16; // r7
  int v17; // r1
  int v18; // r0
  int v19; // r6
  int v20; // r0
  int v21; // r8
  char *v22; // r0
  int v23; // lr
  int v24; // r4
  int v25; // r5
  int v26; // r6
  int v27; // r2
  int v28; // r4
  int v29; // r5
  int v30; // r12
  int v31; // lr
  int v32; // r0
  int v33; // r8
  int v34; // r1
  int v35; // r3
  int v36; // [sp+4h] [bp-38h]
  int v37; // [sp+8h] [bp-34h]
  int v38; // [sp+Ch] [bp-30h]
  int v39; // [sp+14h] [bp-28h]
  int v40; // [sp+14h] [bp-28h]
  int v41; // [sp+18h] [bp-24h]
  int v42; // [sp+18h] [bp-24h]
  int v43; // [sp+1Ch] [bp-20h]
  int v44; // [sp+28h] [bp-14h]
  int v45; // [sp+28h] [bp-14h]
  int child; // [sp+2Ch] [bp-10h]
  int v47; // [sp+30h] [bp-Ch]
  int v48; // [sp+34h] [bp-8h]
  int *v49; // [sp+38h] [bp-4h]
  slices_siftDownCmpFunc_go_shape__slice_uint8_::_param1 cmpa; // [sp+5Ch] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  len = data.len;
  v8 = (void (**)(void))cmpa;
  cap = data.cap;
  v10 = cmp;
  for ( i = first; ; i = first )
  {
    v13 = 2 * hi + 1;
    if ( i <= v13 )
    {
      break;
    }

    if ( i > 2 * hi + 2 )
    {
      v14 = (char *)v10 + 2 * hi;
      if ( cap <= (unsigned int)(v14 + 1) )
      {
        runtime_panicIndex();
      }

      v15 = 12 * (_DWORD)v14 + 12;
      v16 = *(_DWORD *)(len + v15);
      v17 = v15 + len;
      if ( cap <= (unsigned int)(v14 + 2) )
      {
        runtime_panicIndex();
      }

      v18 = 12 * (_DWORD)v14 + 24;
      v19 = *(_DWORD *)(len + v18);
      v20 = v18 + len;
      v37 = *(_DWORD *)(v17 + 4);
      v38 = *(_DWORD *)(v17 + 8);
      v39 = *(_DWORD *)(v20 + 4);
      v41 = *(_DWORD *)(v20 + 8);
      (*v8)();
      len = data.len;
      v8 = (void (**)(void))cmpa;
      cap = data.cap;
      v10 = cmp;
      if ( v43 >= 0 )
      {
        v13 = 2 * hi + 1;
      }
      else
      {
        v13 = 2 * hi + 2;
      }
    }

    if ( cap <= (unsigned int)v10 + hi )
    {
      runtime_panicIndex();
    }

    v21 = 3 * ((_DWORD)v10 + hi);
    v22 = (char *)v10 + v13;
    v23 = len + 4 * v21;
    if ( cap <= (unsigned int)v10 + v13 )
    {
      runtime_panicIndex();
    }

    v49 = (int *)(len + 4 * v21);
    child = v13;
    v24 = *(_DWORD *)(v23 + 4);
    v25 = *(_DWORD *)(v23 + 8);
    v44 = 3 * (_DWORD)v22;
    v26 = *(_DWORD *)(len + 12 * (_DWORD)v22);
    v48 = len + 12 * (_DWORD)v22;
    v36 = *v49;
    v40 = *(_DWORD *)(v48 + 4);
    v42 = *(_DWORD *)(v48 + 8);
    (*v8)();
    if ( v43 >= 0 )
    {
      break;
    }

    v27 = v48;
    v28 = *(_DWORD *)(v48 + 8);
    v29 = v21;
    v30 = v49[2];
    v31 = v49[1];
    v32 = *(_DWORD *)(data.len + 4 * v21);
    v33 = v44;
    v34 = *(_DWORD *)(data.len + 4 * v44);
    v49[1] = *(_DWORD *)(v48 + 4);
    v49[2] = v28;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v47 = v31;
      v45 = v30;
      runtime_gcWriteBarrier4();
      *(_DWORD *)v33 = v34;
      *(_DWORD *)(v33 + 4) = *(_DWORD *)(data.len + 4 * v29);
      *(_DWORD *)(v33 + 8) = v32;
      *(_DWORD *)(v33 + 12) = *(_DWORD *)(data.len + 4 * v35);
      v33 = v35;
      v30 = v45;
      v31 = v47;
    }

    *(_DWORD *)(data.len + 4 * v29) = v34;
    *(_DWORD *)(v27 + 4) = v31;
    *(_DWORD *)(v27 + 8) = v30;
    *(_DWORD *)(data.len + 4 * v33) = v32;
    v8 = (void (**)(void))cmpa;
    cap = data.cap;
    v10 = cmp;
    hi = child;
    len = data.len;
  }
}
