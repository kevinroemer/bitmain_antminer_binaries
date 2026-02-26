// crypto/elliptic.(*nistCurve[go.shape.*uint8]).Unmarshal
retval_1821B8 __gostk crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal(
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30 curve,
        _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  signed int v4; // r0
  signed __int32 cap; // r7
  math_big_Word *array; // r8
  math_big_Word *v7; // r2
  math_big_Int *v8; // r3
  bool *v9; // r3
  signed __int32 v10; // r5
  math_big_Word *v11; // r2
  math_big_Int *v12; // r3
  math_big_nat typ; // [sp+4h] [bp-34h]
  math_big_nat typa; // [sp+4h] [bp-34h]
  math_big_Int *p_math_big_Int; // [sp+8h] [bp-30h]
  math_big_Int *v16; // [sp+8h] [bp-30h]
  _slice_uint8 buf; // [sp+10h] [bp-28h]
  _slice_uint8 bufa; // [sp+10h] [bp-28h]
  int buf_8; // [sp+18h] [bp-20h]
  math_big_nat v20; // [sp+1Ch] [bp-1Ch]
  math_big_nat v21; // [sp+1Ch] [bp-1Ch]
  int v22; // [sp+28h] [bp-10h]
  signed __int32 BitSize; // [sp+2Ch] [bp-Ch]
  unsigned __int32 v24; // [sp+2Ch] [bp-Ch]
  math_big_Int *v25; // [sp+30h] [bp-8h]
  math_big_Int *v26; // [sp+34h] [bp-4h]
  retval_1821B8 data_cap; // [sp+4Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( data.cap && *(_BYTE *)data.len == 4 )
  {
    ((void (__fastcall *)(crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30))*curve->newPoint)(curve);
    (*(void (**)(void))data.array)();
    if ( buf_8 )
    {
      data_cap.y = nullptr;
    }
    else
    {
      BitSize = curve->params->BitSize;
      p_math_big_Int = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
      v4 = BitSize + ((unsigned int)((BitSize + 7) >> 31) >> 29) + 7;
      if ( data_cap.x < (math_big_Int *)((v4 >> 3) + 1) )
      {
        runtime_panicSliceAcap();
      }

      if ( v4 >> 3 == -1 )
      {
        runtime_panicSliceB();
      }

      v24 = (v4 >> 3) + 1;
      v22 = v4;
      v25 = p_math_big_Int;
      cap = p_math_big_Int->abs.cap;
      array = p_math_big_Int->abs.array;
      typ.array = array;
      typ.len = p_math_big_Int->abs.len;
      typ.cap = cap;
      buf.array = (uint8 *)(data.len + (((signed int)(1 - (unsigned int)data_cap.x) >> 31) & 1));
      buf.len = v4 >> 3;
      buf.cap = (signed __int32)&data_cap.x[-1].abs.cap + 3;
      v20 = math_big_nat_setBytes(typ, buf);
      v7 = v20.array;
      v8 = v25;
      v25->abs.len = v20.len;
      v25->abs.cap = v20.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *array = (math_big_Word)v7;
        array[1] = (math_big_Word)v8->abs.array;
      }

      v8->abs.array = v7;
      v8->neg = 0;
      v16 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
      if ( data.cap < v24 )
      {
        runtime_panicSliceB();
      }

      v26 = v16;
      v9 = &data_cap.x->neg - (v22 >> 3);
      v10 = v16->abs.cap;
      *(_QWORD *)&typa.array = *(_QWORD *)&v16->abs.array;
      typa.cap = v10;
      bufa.array = (uint8 *)((v24 & ((1 - (int)v9) >> 31)) + data.len);
      bufa.len = data.cap - (v22 >> 3) - 1;
      bufa.cap = (signed __int32)(v9 - 1);
      v21 = math_big_nat_setBytes(typa, bufa);
      v11 = v21.array;
      v12 = v26;
      v26->abs.len = v21.len;
      v26->abs.cap = v21.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *array = (math_big_Word)v11;
        array[1] = (math_big_Word)v12->abs.array;
      }

      v12->abs.array = v11;
      v12->neg = 0;
      data_cap.y = v25;
    }
  }
  else
  {
    data_cap.y = nullptr;
  }

  return data_cap;
}
