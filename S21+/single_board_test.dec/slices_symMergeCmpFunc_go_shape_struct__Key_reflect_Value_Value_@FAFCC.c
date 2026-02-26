// slices.symMergeCmpFunc[go.shape.struct { Key reflect.Value; Value reflect.Value }]
void __gostk slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(
        slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 data,
        int a,
        int m,
        int b,
        slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param3 cmp)
{
  int v5; // r10
  int v6; // r1
  int v7; // r0
  int v8; // r3
  unsigned int cap; // r1
  int len; // r4
  void (**v11)(void); // r7
  slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param3 v12; // r5
  int (**v13)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_); // r4
  unsigned int v14; // r1
  void (**v15)(void); // r7
  int v16; // r4
  unsigned int v17; // r2
  unsigned int v18; // r5
  signed int v19; // r6
  int v20; // r8
  int v21; // r9
  int (**v22)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_); // r1
  void (**v23)(void); // r7
  int v24; // r12
  unsigned int v25; // lr
  int v26; // r0
  int v27; // r0
  int v28; // r2
  unsigned int v29; // r5
  unsigned int v30; // r9
  int v31; // r0
  int v32; // r5
  void *v33; // r6
  unsigned int v34; // r7
  int v35; // r5
  unsigned int v36; // r8
  unsigned int v37; // r9
  unsigned int v38; // r3
  int v39; // r0
  int v40; // r1
  char *v41; // r5
  void *v42; // r6
  unsigned int v43; // r7
  int v44; // r3
  int v45; // r3
  slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param1 dataa; // [sp+4h] [bp-9Ch]
  slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 datab; // [sp+4h] [bp-9Ch]
  slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 datac; // [sp+4h] [bp-9Ch]
  slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 v49; // [sp+1Ch] [bp-84h] BYREF
  void (**v50)(void); // [sp+20h] [bp-80h]
  int v51; // [sp+34h] [bp-6Ch]
  int start_0; // [sp+38h] [bp-68h]
  signed int v53; // [sp+3Ch] [bp-64h]
  int n; // [sp+40h] [bp-60h]
  int j_2; // [sp+44h] [bp-5Ch]
  slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param3 v56; // [sp+48h] [bp-58h]
  int i_2; // [sp+4Ch] [bp-54h]
  int i_0; // [sp+50h] [bp-50h]
  int end; // [sp+54h] [bp-4Ch]
  void (*v60)(void); // [sp+58h] [bp-48h]
  int c; // [sp+5Ch] [bp-44h]
  int h; // [sp+60h] [bp-40h]
  char *v63; // [sp+64h] [bp-3Ch]
  void *v64; // [sp+68h] [bp-38h]
  void *dst; // [sp+6Ch] [bp-34h]
  _BYTE v66[24]; // [sp+70h] [bp-30h] BYREF
  _BYTE src[24]; // [sp+88h] [bp-18h] BYREF
  slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param3 cmpa; // [sp+C0h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = b;
  v8 = m;
  if ( b - m == 1 )
  {
    cap = data.cap;
    len = data.len;
    v11 = (void (**)(void))cmpa;
    v12 = cmp;
    while ( 1 )
    {
      i_0 = v7;
      if ( (int)v12 <= v7 )
      {
        break;
      }

      v36 = ((unsigned int)v12 + v7) >> 1;
      if ( cap <= v36 )
      {
        runtime_panicIndex();
      }

      v37 = cap;
      ((void (*)(void))loc_8F0A4)();
      if ( v37 <= v38 )
      {
        runtime_panicIndex();
      }

      v56 = v12;
      h = v36;
      ((void (*)(void))loc_8F0A4)();
      v60 = *v11;
      v39 = ((int (*)(void))loc_8F0A4)();
      ((void (__fastcall *)(int, _BYTE *, slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 *))loc_8F0A4)(
        v39,
        v66,
        &v49);
      v60();
      if ( v51 >= 0 )
      {
        v40 = h;
        v7 = i_0;
      }
      else
      {
        v7 = h + 1;
        v40 = (int)v56;
      }

      len = data.len;
      v11 = (void (**)(void))cmpa;
      v8 = m;
      v12 = (slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param3)v40;
      cap = data.cap;
    }

    while ( v8 < v7 - 1 )
    {
      if ( cap <= v8 )
      {
        runtime_panicIndex();
      }

      v41 = (char *)(v8 + 1);
      v42 = (void *)(len + 24 * v8);
      v43 = cap;
      ((void (*)(void))loc_8F0A4)();
      if ( v43 <= (unsigned int)v41 )
      {
        runtime_panicIndex();
      }

      v63 = v41;
      v45 = 8 * v44 + 24;
      dst = (void *)(v45 + len);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v64 = v42;
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_,
          v42,
          (void *)(v45 + len));
        len = data.len;
        v41 = v63;
        v43 = data.cap;
      }

      ((void (*)(void))loc_8F0A4)();
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_, dst, src);
        len = data.len;
        v41 = v63;
        v43 = data.cap;
      }

      ((void (*)(void))loc_8F0A4)();
      v7 = i_0;
      cap = v43;
      v8 = (int)v41;
    }
  }
  else
  {
    v13 = cmp;
    if ( (slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param3)((char *)cmp - b) == (slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param3)1 )
    {
      v14 = data.cap;
      v15 = (void (**)(void))cmpa;
      v16 = data.len;
      v17 = b;
      while ( 1 )
      {
        i_2 = v8;
        if ( v7 <= v8 )
        {
          break;
        }

        v29 = v8 + v7;
        if ( v14 <= v17 )
        {
          runtime_panicIndex();
        }

        j_2 = v7;
        v30 = v14;
        ((void (*)(void))loc_8F0A4)();
        if ( v30 <= v29 >> 1 )
        {
          runtime_panicIndex();
        }

        h = v29 >> 1;
        ((void (*)(void))loc_8F0A4)();
        v60 = *v15;
        v31 = ((int (*)(void))loc_8F0A4)();
        ((void (__fastcall *)(int, _BYTE *, slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 *))loc_8F0A4)(
          v31,
          v66,
          &v49);
        v60();
        if ( v51 >= 0 )
        {
          v8 = h + 1;
          v7 = j_2;
        }
        else
        {
          v7 = h;
          v8 = i_2;
        }

        v14 = data.cap;
        v17 = b;
        v15 = (void (**)(void))cmpa;
        v16 = data.len;
      }

      while ( (int)v17 > v8 )
      {
        if ( v14 <= v17 )
        {
          runtime_panicIndex();
        }

        v63 = (char *)(v17 - 1);
        v32 = 3 * v17;
        v33 = (void *)(v16 + 24 * v17);
        v34 = v14;
        ((void (*)(void))loc_8F0A4)();
        if ( v34 <= (unsigned int)v63 )
        {
          runtime_panicIndex();
        }

        v35 = 8 * v32 - 24;
        dst = (void *)(v35 + v16);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v64 = v33;
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_,
            v33,
            (void *)(v35 + v16));
          v16 = data.len;
          v34 = data.cap;
        }

        ((void (*)(void))loc_8F0A4)();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove((internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_, dst, src);
          v16 = data.len;
          v34 = data.cap;
        }

        ((void (*)(void))loc_8F0A4)();
        v14 = v34;
        v17 = (unsigned int)v63;
      }
    }
    else
    {
      v18 = (unsigned int)cmp + m;
      v19 = ((unsigned int)cmp + m) >> 1;
      v20 = b + v19;
      if ( b <= v19 )
      {
        v22 = (int (**)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_))(((unsigned int)cmp + m) >> 1);
        v19 = b;
        v21 = m;
      }
      else
      {
        v21 = v20 - (_DWORD)cmp;
        v22 = (int (**)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_))(((unsigned int)cmp + m) >> 1);
      }

      v63 = (char *)cmp + m;
      h = (int)v22;
      n = b + (((unsigned int)cmp + m) >> 1);
      v23 = (void (**)(void))cmpa;
      v24 = data.len;
      v25 = data.cap;
      while ( 1 )
      {
        start_0 = v21;
        if ( v19 <= v21 )
        {
          break;
        }

        if ( v25 <= v20 - ((unsigned int)(v21 + v19) >> 1) - 1 )
        {
          runtime_panicIndex();
        }

        ((void (*)(void))loc_8F0A4)();
        if ( data.cap <= (unsigned int)(v21 + v19) >> 1 )
        {
          runtime_panicIndex();
        }

        v53 = v19;
        c = (unsigned int)(v21 + v19) >> 1;
        ((void (*)(void))loc_8F0A4)();
        v60 = *v23;
        v26 = ((int (*)(void))loc_8F0A4)();
        ((void (__fastcall *)(int, _BYTE *, slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 *))loc_8F0A4)(
          v26,
          v66,
          &v49);
        v60();
        if ( v51 >= 0 )
        {
          v21 = c + 1;
          v27 = v53;
        }
        else
        {
          v27 = c;
          v21 = start_0;
        }

        v20 = n;
        v23 = (void (**)(void))cmpa;
        v24 = data.len;
        v25 = data.cap;
        v22 = (int (**)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_))h;
        v8 = m;
        v13 = cmp;
        v18 = (unsigned int)v63;
        v19 = v27;
        v7 = b;
      }

      v28 = v20 - v21;
      end = v20 - v21;
      if ( v7 > v21 && v7 < v28 )
      {
        dataa.array = (go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *)data.array->Key.typ_;
        *(_QWORD *)&dataa.len = __PAIR64__(v25, v24);
        v50 = v23;
        slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(
          dataa,
          a,
          v21,
          v7,
          (slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2)(v20 - v21));
        v22 = (int (**)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_))h;
        v28 = end;
        v8 = m;
        v13 = cmp;
        v18 = (unsigned int)v63;
        v23 = (void (**)(void))cmpa;
        v21 = start_0;
        v24 = data.len;
        v25 = data.cap;
      }

      if ( v8 < v21 && v21 < (int)(v18 >> 1) )
      {
        datab.array = (go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *)data.array->Key.ptr;
        *(_QWORD *)&datab.len = __PAIR64__(v25, v24);
        v50 = v23;
        slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(datab, a, v8, v21, v22);
        v22 = (int (**)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_))h;
        v28 = end;
        v13 = cmp;
        v18 = (unsigned int)v63;
        v23 = (void (**)(void))cmpa;
        v24 = data.len;
        v25 = data.cap;
      }

      if ( v28 > (int)(v18 >> 1) && (int)v13 > v28 )
      {
        datac.array = (go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *)data.array->Key.ptr;
        *(_QWORD *)&datac.len = __PAIR64__(v25, v24);
        v50 = v23;
        slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(datac, a, (int)v22, v28, v13);
      }
    }
  }
}
