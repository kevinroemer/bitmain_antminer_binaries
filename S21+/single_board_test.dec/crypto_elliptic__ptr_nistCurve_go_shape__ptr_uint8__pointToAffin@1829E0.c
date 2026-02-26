// crypto/elliptic.(*nistCurve[go.shape.*uint8]).pointToAffine
retval_1829E0 __gostk crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine(
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine::_param17 curve,
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine::_param18 p)
{
  int v2; // r10
  int v3; // r1
  signed int v4; // r0
  signed __int32 cap; // r7
  math_big_Word *array; // r8
  math_big_Word *v7; // r2
  math_big_Int *v8; // r3
  unsigned int v9; // r3
  signed __int32 v10; // r5
  math_big_Word *v11; // r2
  math_big_Int *v12; // r3
  math_big_nat typ; // [sp+4h] [bp-44h]
  math_big_nat typa; // [sp+4h] [bp-44h]
  _BYTE *v15; // [sp+8h] [bp-40h]
  math_big_Int *v16; // [sp+8h] [bp-40h]
  math_big_Int *v17; // [sp+8h] [bp-40h]
  unsigned int v18; // [sp+Ch] [bp-3Ch]
  unsigned int buf; // [sp+10h] [bp-38h]
  _slice_uint8 bufa; // [sp+10h] [bp-38h]
  _slice_uint8 bufb; // [sp+10h] [bp-38h]
  math_big_nat v22; // [sp+1Ch] [bp-2Ch]
  math_big_nat v23; // [sp+1Ch] [bp-2Ch]
  unsigned int v24; // [sp+28h] [bp-20h]
  unsigned int v25; // [sp+2Ch] [bp-1Ch]
  int v26; // [sp+30h] [bp-18h]
  signed __int32 BitSize; // [sp+34h] [bp-14h]
  unsigned int v28; // [sp+34h] [bp-14h]
  math_big_Int *v29; // [sp+38h] [bp-10h]
  math_big_Int *v30; // [sp+3Ch] [bp-Ch]
  _BYTE *v31; // [sp+40h] [bp-8h]
  math_big_Int *p_math_big_Int; // [sp+44h] [bp-4h]
  retval_1829E0 pa; // [sp+54h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v15 = (_BYTE *)(*((int (__gostk **)(math_big_Int *))p + 1))(pa.x);
  v24 = v18;
  v31 = v15;
  if ( v18 != 1 || *v15 )
  {
    v25 = buf;
    BitSize = curve->params->BitSize;
    v16 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
    v4 = BitSize + ((unsigned int)((BitSize + 7) >> 31) >> 29) + 7;
    if ( buf < (v4 >> 3) + 1 )
    {
      runtime_panicSliceAcap();
    }

    if ( v4 >> 3 == -1 )
    {
      runtime_panicSliceB();
    }

    v28 = (v4 >> 3) + 1;
    v26 = v4;
    v30 = v16;
    cap = v16->abs.cap;
    array = v16->abs.array;
    typ.array = array;
    typ.len = v16->abs.len;
    typ.cap = cap;
    bufa.array = &v31[((int)(1 - buf) >> 31) & 1];
    bufa.len = v4 >> 3;
    bufa.cap = v25 - 1;
    v22 = math_big_nat_setBytes(typ, bufa);
    v7 = v22.array;
    v8 = v30;
    v30->abs.len = v22.len;
    v30->abs.cap = v22.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *array = (math_big_Word)v7;
      array[1] = (math_big_Word)v8->abs.array;
    }

    v8->abs.array = v7;
    v8->neg = 0;
    v17 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
    if ( v24 < v28 )
    {
      runtime_panicSliceB();
    }

    v29 = v17;
    v9 = v25 - (v26 >> 3);
    v10 = v17->abs.cap;
    *(_QWORD *)&typa.array = *(_QWORD *)&v17->abs.array;
    typa.cap = v10;
    bufb.array = &v31[v28 & ((int)(1 - v9) >> 31)];
    bufb.len = v24 - (v26 >> 3) - 1;
    bufb.cap = v9 - 1;
    v23 = math_big_nat_setBytes(typa, bufb);
    v11 = v23.array;
    v12 = v29;
    v29->abs.len = v23.len;
    v29->abs.cap = v23.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *array = (math_big_Word)v11;
      array[1] = (math_big_Word)v12->abs.array;
    }

    v12->abs.array = v11;
    v12->neg = 0;
    pa.y = v30;
  }
  else
  {
    p_math_big_Int = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
    runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
    pa.y = p_math_big_Int;
  }

  return pa;
}
